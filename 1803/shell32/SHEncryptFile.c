/*
 * XREFs of SHEncryptFile @ 0x1802ECFCC
 * Callers:
 *     SHELL32_SHEncryptFile @ 0x18022CB90 (SHELL32_SHEncryptFile.c)
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x1802D2790 (-EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D27D0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803BD62C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHIsSystemFileEncryptable @ 0x1802ED184 (SHIsSystemFileEncryptable.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1803AFD28 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1803AFDC0 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1803B00A0 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1803B016C (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1803B0300 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, HWND a4)
{
  unsigned int v4; // esi
  signed int CanEncrypt; // r8d
  int v10; // ecx
  signed int v11; // eax
  DWORD LastError; // ebx
  BOOL v13; // eax
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v16; // eax
  DWORD v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR v21; // [rsp+28h] [rbp-28h] BYREF
  int v22; // [rsp+30h] [rbp-20h]
  void *lpMem; // [rsp+38h] [rbp-18h]

  v4 = 0;
  v21 = pszPath;
  lpMem = 0LL;
  v22 = 0;
  if ( a2 )
  {
    CanEncrypt = CEfsUtil::CanEncrypt((CEfsUtil *)&v21, &v19, &v20);
    if ( CanEncrypt >= 0 && (unsigned int)CEfsUtil::SmartcardCredsNeededError(v19) )
    {
      if ( !a3 )
      {
        v11 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)&v21, a4);
LABEL_13:
        CanEncrypt = v11;
        goto LABEL_15;
      }
      if ( v10 > 0 )
        CanEncrypt = (unsigned __int16)v10 | 0x80070000;
      else
        CanEncrypt = v10;
    }
  }
  else
  {
    CanEncrypt = CEfsUtil::IsPinRequired((CEfsUtil *)&v21, (int *)&v19);
    if ( CanEncrypt >= 0 && v19 )
    {
      if ( !a3 )
      {
        v11 = CEfsUtil::SetPinOnFile((CEfsUtil *)&v21, a4);
        goto LABEL_13;
      }
      CanEncrypt = -2146893790;
    }
  }
LABEL_15:
  LastError = 0;
  if ( CanEncrypt >= 0 )
  {
    if ( a2 )
      v13 = EncryptFileW(pszPath);
    else
      v13 = DecryptFileW(pszPath, 0);
    v4 = v13;
    if ( !v13 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( FileAttributesW != -1
        && (FileAttributesW & 5) != 0
        && ((FileAttributesW & 4) == 0 || (unsigned int)SHIsSystemFileEncryptable(pszPath)) )
      {
        if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
              v16 = EncryptFileW(pszPath);
            else
              v16 = DecryptFileW(pszPath, 0);
            v4 = v16;
            v17 = GetLastError();
            LastError = v17;
            if ( v4 )
              break;
            if ( v17 != 32 )
              break;
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, FileAttributesW);
        }
      }
    }
  }
  else
  {
    LastError = CanEncrypt;
  }
  SetLastError(LastError);
  CZeroInitNew::operator delete(lpMem);
  return v4;
}
