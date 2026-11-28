/*
 * XREFs of sub_180305A50 @ 0x180305A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 *     sub_180316038 @ 0x180316038 (sub_180316038.c)
 *     sub_180316530 @ 0x180316530 (sub_180316530.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180305A50(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = a1 - 56;
  v8 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v8, a2, 6u) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180110894(v4, &stru_180622ED0, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    sub_180316038(v3, 0LL);
    sub_180315500(v3, 0LL);
    sub_180316530(v3, 0LL);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v5, &stru_180620ED0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 80LL))(*(_QWORD *)(a1 + 304));
  }
  return sub_180309BD0(v8);
}
