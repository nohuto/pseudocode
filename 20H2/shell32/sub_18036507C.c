/*
 * XREFs of sub_18036507C @ 0x18036507C
 * Callers:
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 *     sub_180366430 @ 0x180366430 (sub_180366430.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325E54 @ 0x180325E54 (sub_180325E54.c)
 *     sub_1803649B0 @ 0x1803649B0 (sub_1803649B0.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 */

__int64 __fastcall sub_18036507C(__int64 a1, unsigned int a2, void **a3, __int64 a4)
{
  int v7; // ebx
  int *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  LPITEMIDLIST ID; // rax
  IBindCtx *pbc; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-B8h] BYREF
  int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v7 = sub_1803649B0(a1, 256, 256, a4, (int **)&pbc);
  if ( v7 >= 0 )
  {
    v9 = (__int64)pbc;
    goto LABEL_10;
  }
  v8 = *(int **)(a1 + 96);
  if ( v8 )
    v9 = sub_1800A7B40(v8, 0LL);
  else
    v9 = 0LL;
  if ( v9 )
    v7 = 0;
  if ( v7 >= 0 )
  {
LABEL_10:
    v7 = SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(v9 + 24), 0LL, &stru_1805F47A8, (void **)&pbc, &ppidlLast);
    if ( v7 >= 0 )
    {
      v16[0] = 0x1000000;
      v7 = ((__int64 (__fastcall *)(IBindCtx *, __int64, LPCITEMIDLIST *, int *))pbc->lpVtbl->RegisterObjectParam)(
             pbc,
             1LL,
             &ppidlLast,
             v16);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
      if ( v7 >= 0 )
      {
        v7 = sub_180325E54(v10, a2, &pbc);
        if ( v7 >= 0 )
        {
          v7 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(v9 + 24), pbc, &stru_18060E1F8, a3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
          if ( v7 >= 0 )
            return (unsigned int)v7;
        }
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 144);
  if ( v11 )
  {
    v7 = sub_18036507C(v11, a2, &pbc);
    if ( v7 >= 0 )
    {
      ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 88));
      v7 = SHELL32_757(*(_QWORD *)(a1 + 144), (__int64)ID, 1LL, v17, 0x104u);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IBindCtx *, _WORD *, __int64))pbc->lpVtbl->ReleaseBoundObjects)(pbc, v17, 2LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  return (unsigned int)v7;
}
