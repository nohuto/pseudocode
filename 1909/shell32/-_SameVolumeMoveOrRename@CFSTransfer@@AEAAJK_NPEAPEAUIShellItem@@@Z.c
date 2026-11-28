/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18042668C
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18041FF60 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x180047D50 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     SHMoveFile @ 0x180194470 (SHMoveFile.c)
 *     EncryptDirectory @ 0x180353000 (EncryptDirectory.c)
 *     SHEncryptFile @ 0x1803535A4 (SHEncryptFile.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x180418260 (-IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18041D054 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x18041FE10 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804215F0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180421D20 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804224D8 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x180424024 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180424478 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180424C3C (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x180425410 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x1804262F4 (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 *     SHFlushPrivateProfile @ 0x180427480 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::_SameVolumeMoveOrRename(
        CFSTransfer *this,
        unsigned int a2,
        char a3,
        struct IShellItem **a4)
{
  char v5; // si
  __int64 result; // rax
  int v8; // eax
  DWORD FileAttributesW; // eax
  const WCHAR *v10; // rdx
  signed int v11; // r14d
  const WCHAR *v12; // rcx
  int v13; // r12d
  void *v14; // rcx
  struct IShellItem *v15; // rcx
  char v16; // r13
  int updated; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  DWORD v20; // ebx
  char v21; // si
  signed int NamedSecurityInfoW; // eax
  unsigned int v23; // r9d
  int Error; // eax
  __int64 v25; // rcx
  NTSTATUS LastNtStatus; // ebx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // ebx
  int v30; // eax
  DWORD v31; // eax
  unsigned __int16 *v32; // rcx
  signed int v33; // ebx
  char v34; // [rsp+40h] [rbp-29h]
  int v36; // [rsp+48h] [rbp-21h]
  int v37; // [rsp+4Ch] [rbp-1Dh]
  __int64 v39; // [rsp+58h] [rbp-11h] BYREF
  int v40; // [rsp+60h] [rbp-9h]
  void *v41; // [rsp+68h] [rbp-1h]
  PACL pAcl; // [rsp+70h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+Fh] BYREF
  WORD pControl[2]; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwRevision; // [rsp+84h] [rbp+1Bh] BYREF

  *a4 = 0LL;
  v5 = a2;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 23)) )
    return 2150039583LL;
  if ( !*((_QWORD *)this + 29) )
    return 2147942417LL;
  v37 = v5 & 4;
  if ( (v5 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v8 = *((_DWORD *)this + 48);
    if ( (v8 & 4) == 0 && (v8 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 29));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v39 = *((_QWORD *)this + 29);
        v41 = 0LL;
        v40 = 0;
        if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)&v39) )
        {
          operator delete(v41);
          return 2147942417LL;
        }
        operator delete(v41);
      }
    }
  }
  v10 = (const WCHAR *)*((_QWORD *)this + 29);
  v11 = -2147467259;
  v12 = (const WCHAR *)*((_QWORD *)this + 23);
  pAcl = 0LL;
  pSecurityDescriptor = 0LL;
  pControl[0] = 0;
  v36 = 0;
  v34 = 0;
  if ( !PathIsSameRootW(v12, v10) )
    return 2147942417LL;
  v13 = 2;
  if ( *((_DWORD *)this + 35) != 1 )
    goto LABEL_23;
  if ( CFSTransfer::_IsMoveSecurityAttributesEnabled() || a3 )
  {
    if ( (v5 & 8) == 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             *((LPCWSTR *)this + 23),
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             &pAcl,
                             0LL,
                             &pSecurityDescriptor);
      v11 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v11 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v11 >= 0 )
        GetSecurityDescriptorControl(pSecurityDescriptor, pControl, &dwRevision);
      goto LABEL_23;
    }
  }
  else
  {
    v34 = 1;
  }
  v11 = CTLocalAllocPolicy::Alloc(v14, 64, 8uLL, (void **)&pAcl);
  if ( v11 >= 0 )
  {
    v36 = 1;
    v11 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
  }
LABEL_23:
  AvoidCurrentDirectory(*((char **)this + 23));
  v15 = (struct IShellItem *)*((_QWORD *)this + 22);
  v16 = 0x80;
  dwRevision = 1;
  if ( IsFolderNotStreamItem(v15) )
  {
    dwRevision = 0x20000;
    v16 = 16;
  }
  do
  {
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 197);
    if ( updated < 0 )
      continue;
    if ( *((_DWORD *)this + 35) == 1 && (*((_DWORD *)this + 48) & 0x4000) == 0 )
      updated = CFSTransfer::_CheckEncryptionDest(this);
    if ( updated < 0 )
      continue;
    if ( IsFolderNotStreamItem(*((struct IShellItem **)this + 22)) || (a2 & 2) == 0 )
    {
      v20 = 0;
      v21 = 2;
    }
    else
    {
      v20 = 1;
      v21 = 3;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McTemplateU0(v18, &Shell32_CopyEngine_CallMoveFile_Start, v19);
    v23 = *((_DWORD *)this + 39);
    if ( v23 || *((_BYTE *)this + 208) )
    {
      Error = MoveFileWithUsnSourceInfo(*((const unsigned __int16 **)this + 23), *((char **)this + 30), v21, v23);
    }
    else
    {
      if ( MoveFileExW(*((LPCWSTR *)this + 23), *((LPCWSTR *)this + 30), v20) )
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
      McTemplateU0(v25, &Shell32_CopyEngine_CallMoveFile_Stop, v27);
    if ( updated < 0 )
    {
      if ( LastNtStatus == -1073741638 && updated == -2147024891 )
      {
        updated = -2147024879;
        break;
      }
      if ( (v16 & 0x10) != 0
        && updated == -2147024891
        && (unsigned int)CFSTransfer::_HasMoveAccess((const unsigned __int16 **)this) )
      {
        updated = -2147024864;
        break;
      }
      v29 = updated;
      updated = CFSTransfer::_HandleBaseApiErrors(this, updated, a2, v28, 0LL);
      if ( updated == 2555907 )
        updated = v29;
    }
  }
  while ( updated == 2555908 );
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( !v37 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v30 = *((_DWORD *)this + 48);
      if ( (v30 & 4) == 0 && (v30 & 0x4000) == 0 )
      {
        v31 = GetFileAttributesW(*((LPCWSTR *)this + 29));
        if ( v31 != -1 && (v31 & 0x4000) != 0 )
        {
          v32 = (unsigned __int16 *)*((_QWORD *)this + 30);
          if ( (v16 & 0x10) != 0 )
          {
            EncryptDirectory(v32);
          }
          else if ( !(unsigned int)SHEncryptFile(v32, 1, 0, *((HWND *)this + 103)) )
          {
            v33 = ResultFromKnownLastError();
            SHMoveFile(*((const WCHAR **)this + 30), *((const WCHAR **)this + 23), dwRevision);
            updated = -2147018896;
            if ( v33 == -2147023673 )
              updated = -2144927744;
          }
        }
      }
    }
    if ( v11 >= 0 && pAcl )
    {
      if ( !v34 )
        v13 = (a2 & 8) == 0;
      CFSTransfer::_ResetInheritedACL(this, pAcl, pControl[0], v13);
    }
    if ( PathMatchSpecW(*((LPCWSTR *)this + 30), L"*.ini;*.url") )
    {
      SHFlushPrivateProfile(*((_QWORD *)this + 30));
      if ( !StrCmpICW((LPCWSTR)this + 132, L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *((LPCVOID *)this + 29), 0LL);
    }
    if ( updated != -2144927744 )
    {
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 132, *((_DWORD *)this + 48), a4);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v36 )
    LocalFree(pAcl);
  LocalFree(pSecurityDescriptor);
  return (unsigned int)updated;
}
