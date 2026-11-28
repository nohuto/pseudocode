/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1804286CC
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180421FA0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800BECA0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHMoveFile @ 0x180193BB8 (SHMoveFile.c)
 *     EncryptDirectory @ 0x18034D890 (EncryptDirectory.c)
 *     SHEncryptFile @ 0x18034DE34 (SHEncryptFile.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x18041A530 (-IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18041F164 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180421E50 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180423620 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180423CB0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x18042444C (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18042602C (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180426480 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180426C44 (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x180427418 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x180428334 (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 *     SHFlushPrivateProfile @ 0x1804294C0 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::_SameVolumeMoveOrRename(
        CFSTransfer *this,
        unsigned int a2,
        char a3,
        struct IShellItem **a4)
{
  char v5; // si
  __int64 result; // rax
  int v8; // r13d
  int v9; // eax
  DWORD FileAttributesW; // eax
  const WCHAR *v11; // rdx
  signed int v12; // r14d
  const WCHAR *v13; // rcx
  int v14; // r15d
  void *v15; // rcx
  struct IShellItem *v16; // rcx
  char v17; // r12
  int updated; // esi
  __int64 v19; // rcx
  __int64 v20; // r8
  DWORD v21; // ebx
  char v22; // si
  signed int NamedSecurityInfoW; // eax
  unsigned int v24; // r9d
  int Error; // eax
  __int64 v26; // rcx
  NTSTATUS LastNtStatus; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // ebx
  int v31; // eax
  DWORD v32; // eax
  unsigned __int16 *v33; // rcx
  signed int v34; // ebx
  char v35; // [rsp+40h] [rbp-29h]
  int v37; // [rsp+48h] [rbp-21h]
  __int64 v39; // [rsp+58h] [rbp-11h] BYREF
  int v40; // [rsp+60h] [rbp-9h]
  void *lpMem; // [rsp+68h] [rbp-1h]
  PACL pAcl; // [rsp+70h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+Fh] BYREF
  WORD pControl[2]; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwRevision; // [rsp+84h] [rbp+1Bh] BYREF

  *a4 = 0LL;
  v5 = a2;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 27)) )
    return 2150039583LL;
  if ( !*((_QWORD *)this + 33) )
    return 2147942417LL;
  v8 = v5 & 4;
  if ( (v5 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v9 = *((_DWORD *)this + 56);
    if ( (v9 & 4) == 0 && (v9 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 33));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v39 = *((_QWORD *)this + 33);
        lpMem = 0LL;
        v40 = 0;
        if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)&v39) )
        {
          CZeroInitNew::operator delete(lpMem);
          return 2147942417LL;
        }
        CZeroInitNew::operator delete(lpMem);
      }
    }
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 33);
  v12 = -2147467259;
  v13 = (const WCHAR *)*((_QWORD *)this + 27);
  pAcl = 0LL;
  pSecurityDescriptor = 0LL;
  pControl[0] = 0;
  v37 = 0;
  v35 = 0;
  if ( !PathIsSameRootW(v13, v11) )
    return 2147942417LL;
  v14 = 2;
  if ( *((_DWORD *)this + 42) != 1 )
    goto LABEL_23;
  if ( CFSTransfer::_IsMoveSecurityAttributesEnabled() || a3 )
  {
    if ( (v5 & 8) == 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             *((LPCWSTR *)this + 27),
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             &pAcl,
                             0LL,
                             &pSecurityDescriptor);
      v12 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v12 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v12 >= 0 )
        GetSecurityDescriptorControl(pSecurityDescriptor, pControl, &dwRevision);
      goto LABEL_23;
    }
  }
  else
  {
    v35 = 1;
  }
  v12 = CTLocalAllocPolicy::Alloc(v15, 64, 8uLL, (void **)&pAcl);
  if ( v12 >= 0 )
  {
    v37 = 1;
    v12 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
  }
LABEL_23:
  AvoidCurrentDirectory(*((char **)this + 27));
  v16 = (struct IShellItem *)*((_QWORD *)this + 26);
  v17 = 0x80;
  dwRevision = 1;
  if ( IsFolderNotStreamItem(v16) )
  {
    dwRevision = 0x20000;
    v17 = 16;
  }
  do
  {
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 205);
    if ( updated < 0 )
      continue;
    if ( *((_DWORD *)this + 42) == 1 && (*((_DWORD *)this + 56) & 0x4000) == 0 )
      updated = CFSTransfer::_CheckEncryptionDest(this);
    if ( updated < 0 )
      continue;
    if ( IsFolderNotStreamItem(*((struct IShellItem **)this + 26)) || (a2 & 2) == 0 )
    {
      v21 = 0;
      v22 = 2;
    }
    else
    {
      v21 = 1;
      v22 = 3;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McTemplateU0(v19, (__int64)&Shell32_CopyEngine_CallMoveFile_Start, v20);
    v24 = *((_DWORD *)this + 46);
    if ( v24 || *((_BYTE *)this + 240) )
    {
      Error = MoveFileWithUsnSourceInfo(*((const unsigned __int16 **)this + 27), *((char **)this + 34), v22, v24);
    }
    else
    {
      if ( MoveFileExW(*((LPCWSTR *)this + 27), *((LPCWSTR *)this + 34), v21) )
      {
        updated = 0;
        goto LABEL_49;
      }
      Error = ResultFromKnownLastError();
    }
    updated = Error;
LABEL_49:
    LastNtStatus = RtlGetLastNtStatus();
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McTemplateU0(v26, (__int64)&Shell32_CopyEngine_CallMoveFile_Stop, v28);
    if ( updated < 0 )
    {
      if ( LastNtStatus == -1073741638 && updated == -2147024891 )
      {
        updated = -2147024879;
        break;
      }
      if ( (v17 & 0x10) != 0
        && updated == -2147024891
        && (unsigned int)CFSTransfer::_HasMoveAccess((const unsigned __int16 **)this) )
      {
        updated = -2147024864;
        break;
      }
      v30 = updated;
      updated = CFSTransfer::_HandleBaseApiErrors(this, updated, a2, v29, 0LL);
      if ( updated == 2555907 )
        updated = v30;
    }
  }
  while ( updated == 2555908 );
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( !v8 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v31 = *((_DWORD *)this + 56);
      if ( (v31 & 4) == 0 && (v31 & 0x4000) == 0 )
      {
        v32 = GetFileAttributesW(*((LPCWSTR *)this + 33));
        if ( v32 != -1 && (v32 & 0x4000) != 0 )
        {
          v33 = (unsigned __int16 *)*((_QWORD *)this + 34);
          if ( (v17 & 0x10) != 0 )
          {
            EncryptDirectory(v33);
          }
          else if ( !(unsigned int)SHEncryptFile(v33, 1, 0, *((HWND *)this + 107)) )
          {
            v34 = ResultFromKnownLastError();
            SHMoveFile(*((const WCHAR **)this + 34), *((const WCHAR **)this + 27), dwRevision);
            updated = -2147018896;
            if ( v34 == -2147023673 )
              updated = -2144927744;
          }
        }
      }
    }
    if ( v12 >= 0 && pAcl )
    {
      if ( !v35 )
        v14 = (a2 & 8) == 0;
      CFSTransfer::_ResetInheritedACL(this, pAcl, pControl[0], v14);
    }
    if ( PathMatchSpecW(*((LPCWSTR *)this + 34), L"*.ini;*.url") )
    {
      SHFlushPrivateProfile(*((_QWORD *)this + 34));
      if ( !StrCmpICW((LPCWSTR)this + 148, L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *((LPCVOID *)this + 33), 0LL);
    }
    if ( updated != -2144927744 )
    {
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 148, *((_DWORD *)this + 56), a4);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v37 )
    LocalFree(pAcl);
  LocalFree(pSecurityDescriptor);
  return (unsigned int)updated;
}
