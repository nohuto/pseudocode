/*
 * XREFs of sub_1801FF764 @ 0x1801FF764
 * Callers:
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800C87CC @ 0x1800C87CC (sub_1800C87CC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FF764(__int64 a1)
{
  int v2; // ebx
  IBindCtx *v3; // rsi
  void *v4; // rcx
  IUnknown *v5; // rdx
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *ppbc; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF

  v2 = sub_1800C87CC(a1, *(_QWORD *)(a1 + 552), &ppbc);
  if ( v2 >= 0 )
  {
    v3 = ppbc;
    v2 = SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(a1 + 720),
           ppbc,
           &stru_1805F47A8,
           (void **)&punk,
           &ppidlLast);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(IUnknown *, LPCITEMIDLIST, IBindCtx *, const IID *, IBindCtx **))punk->lpVtbl[1].Release)(
             punk,
             ppidlLast,
             v3,
             &stru_1805F47A8,
             &ppbc);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IBindCtx *, const IID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
               ppbc,
               &stru_1805FCBF8,
               &v9);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IUnknown *, const IID *, LPCITEMIDLIST *))v9->lpVtbl->QueryInterface)(
                 v9,
                 &stru_1805F47A8,
                 &ppidlLast);
          if ( v2 >= 0 )
          {
            v2 = ((__int64 (__fastcall *)(IUnknown *, __int64))v9->lpVtbl[8].AddRef)(v9, a1 + 936);
            if ( v2 >= 0 )
            {
              v2 = 0;
              sub_1800DE7B0((__int64 *)(a1 + 1048));
              sub_1800DE7B0((__int64 *)(a1 + 1056));
              sub_1800DE7B0((__int64 *)(a1 + 1064));
              v4 = *(void **)(a1 + 1072);
              *(_DWORD *)(a1 + 892) = 0;
              *(_DWORD *)(a1 + 1096) = 0;
              LocalFree(v4);
              v5 = punk;
              *(_QWORD *)(a1 + 1072) = 0LL;
              IUnknown_Set((IUnknown **)(a1 + 528), v5);
              IUnknown_Set((IUnknown **)(a1 + 536), (IUnknown *)ppidlLast);
              IUnknown_Set((IUnknown **)(a1 + 544), v9);
              v6 = *(_QWORD *)(a1 + 720);
              v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1304);
              ++*(_DWORD *)(a1 + 1376);
              sub_1800E3610(v7, v6);
              --*(_DWORD *)(a1 + 1376);
              *(_DWORD *)(a1 + 868) = 1;
            }
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
        }
        ((void (__fastcall *)(IBindCtx *))ppbc->lpVtbl->Release)(ppbc);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IBindCtx *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)v2;
}
