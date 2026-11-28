/*
 * XREFs of sub_18051F714 @ 0x18051F714
 * Callers:
 *     sub_180425280 @ 0x180425280 (sub_180425280.c)
 * Callees:
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F714(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  unsigned int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF
  void *ppvObj; // [rsp+60h] [rbp+20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp+30h] BYREF
  IShellFolder *pshf; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v4 = (**a1)(a1, &unk_1805F4690, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           &pshf,
           &pidl);
    if ( v4 >= 0 )
    {
      v4 = SHGetImageList(1, &stru_1805F3270, &ppvObj);
      if ( v4 >= 0 )
      {
        v5 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               v5,
               0LL,
               a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      CoTaskMemFree((LPVOID)pidl);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
