/*
 * XREFs of ILSaveToStream @ 0x180012880
 * Callers:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800CB178 (-_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B5C70 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B5DA0 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804998D0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18053FB84 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  LPCITEMIDLIST v3; // rbx
  unsigned int v4; // ecx
  HRESULT result; // eax
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = pidl;
  v4 = 0;
  if ( pidl )
  {
    v4 = 2;
    do
    {
      if ( !pidl->mkid.cb )
        break;
      v4 += pidl->mkid.cb;
      pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
    }
    while ( pidl );
  }
  v6 = v4;
  if ( v4 > 0xFFFF )
    return -2147317563;
  result = ((__int64 (__fastcall *)(IStream *, unsigned int *, __int64, _QWORD))pstm->lpVtbl->Write)(
             pstm,
             &v6,
             2LL,
             0LL);
  if ( result >= 0 )
  {
    if ( v6 )
      return ((__int64 (__fastcall *)(IStream *, LPCITEMIDLIST, _QWORD, _QWORD))pstm->lpVtbl->Write)(pstm, v3, v6, 0LL);
  }
  return result;
}
