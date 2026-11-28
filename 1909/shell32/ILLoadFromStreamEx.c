/*
 * XREFs of ILLoadFromStreamEx @ 0x18024D010
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x180054890 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1802BD104 (-_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B4A90 (-Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B4C00 (-Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804992A0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x18053F26C (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1800952A4 (IDListContainerIsConsistent.c)
 *     ILCreate @ 0x1800E5460 (ILCreate.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  ITEMIDLIST *v6; // rdi
  UINT cbAlloc; // [rsp+30h] [rbp-28h] BYREF

  *pidl = 0LL;
  lpVtbl = pstm->lpVtbl;
  cbAlloc = 0;
  v5 = ((__int64 (__fastcall *)(IStream *, UINT *, __int64))lpVtbl->Read)(pstm, &cbAlloc, 2LL);
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    if ( cbAlloc )
    {
      v5 = -2147024882;
      v6 = (ITEMIDLIST *)ILCreate(cbAlloc);
      if ( v6 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, ITEMIDLIST *, _QWORD, _QWORD))pstm->lpVtbl->Read)(
               pstm,
               v6,
               cbAlloc,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = -2147467259;
          if ( IDListContainerIsConsistent(v6, cbAlloc) )
          {
            *pidl = v6;
            v6 = 0LL;
            v5 = 0;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  return v5;
}
