/*
 * XREFs of sub_180569C48 @ 0x180569C48
 * Callers:
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180569C48(__int64 a1, _QWORD *a2)
{
  const ITEMIDLIST *v2; // rcx
  HRESULT v4; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = *(const ITEMIDLIST **)(a1 + 8);
  ppv = 0LL;
  v4 = SHCreateItemFromIDList(v2, &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F4668,
           &stru_1805F47A8,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
