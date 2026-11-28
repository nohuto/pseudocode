/*
 * XREFs of sub_18021185C @ 0x18021185C
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 * Callees:
 *     sub_18001B344 @ 0x18001B344 (sub_18001B344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18021185C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_18001B344(a1, (__int64)&unk_180628660, (__int64)&v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, &stru_1805F3270, a2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
