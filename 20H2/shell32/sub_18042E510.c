/*
 * XREFs of sub_18042E510 @ 0x18042E510
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804328F4 @ 0x1804328F4 (sub_1804328F4.c)
 */

__int64 __fastcall sub_18042E510(__int64 a1, unsigned __int16 *a2)
{
  LPCITEMIDLIST *v2; // r14
  HRESULT v4; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v2 = (LPCITEMIDLIST *)(a1 + 744);
  if ( sub_1800B6BDC((volatile __int64 *)(a1 + 744), a2) )
  {
    v4 = 0;
    if ( !*(_QWORD *)(a1 + 712) )
      goto LABEL_11;
    v4 = SHBindToFolderIDListParentEx(0LL, *v2, 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             ppidlLast,
             0LL,
             &stru_1805F47A8,
             &v8);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, IUnknown **))v8)(v8, &stru_1805FCBF8, &punk);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, LPCITEMIDLIST *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &stru_1805F47A8,
                 &ppidlLast);
          if ( v4 >= 0 )
          {
            IUnknown_Set((IUnknown **)(a1 + 704), (IUnknown *)ppidlLast);
            IUnknown_Set((IUnknown **)(a1 + 712), punk);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v4 >= 0 )
LABEL_11:
        sub_1804328F4(a1 - 104);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
