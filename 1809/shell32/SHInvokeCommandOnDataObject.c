/*
 * XREFs of SHInvokeCommandOnDataObject @ 0x1804EB5D4
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C74B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1801B2B4C (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1801ED128 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 */

__int64 __fastcall SHInvokeCommandOnDataObject(const WCHAR *pszPath, struct IShellFolder *a2, struct IDataObject *a3)
{
  int v4; // edi
  unsigned int *v5; // rbx
  const void *v6; // rcx
  const struct _ITEMID_CHILD **v7; // rsi
  unsigned int v8; // eax
  __int64 i; // rdx
  const struct _ITEMID_CHILD *v10; // rcx
  struct tagSTGMEDIUM v12; // [rsp+50h] [rbp-38h] BYREF
  struct IShellFolder *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  v4 = SHGetItemArrayFromDataObj(a3, &v12, (const struct _IDA **)&ppv);
  if ( v4 >= 0 )
  {
    v5 = (unsigned int *)ppv;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)ppv + HIDWORD(ppv->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv) >= 0 )
    {
      v7 = (const struct _ITEMID_CHILD **)LocalAlloc(0x40u, 8LL * *v5);
      if ( v7 )
      {
        v8 = *v5;
        for ( i = 0LL; (unsigned int)i < *v5; v8 = *v5 )
        {
          v10 = 0LL;
          if ( (_DWORD)i == -1 || (unsigned int)i < v8 )
            v10 = (const struct _ITEMID_CHILD *)((char *)v5 + v5[(unsigned int)(i + 1) + 1]);
          v7[i] = v10;
          i = (unsigned int)(i + 1);
        }
        v4 = _InvokeCommandOnChildIDs(pszPath, 0, ppv, v7, *v5);
        LocalFree(v7);
      }
      else
      {
        v4 = -2147024882;
      }
      ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
    }
    ReleaseStgMediumHGLOBAL(v6, &v12);
  }
  return (unsigned int)v4;
}
