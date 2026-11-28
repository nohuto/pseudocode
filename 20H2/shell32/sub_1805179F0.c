/*
 * XREFs of sub_1805179F0 @ 0x1805179F0
 * Callers:
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D54B0 @ 0x1800D54B0 (sub_1800D54B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805179F0(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(a1, &stru_1805F46A0, &ppv) >= 0 )
  {
    v1 = sub_1800D54B0((__int64)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
