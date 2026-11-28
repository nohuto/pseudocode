/*
 * XREFs of sub_18020CA20 @ 0x18020CA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020DA0C @ 0x18020DA0C (sub_18020DA0C.c)
 */

__int64 __fastcall sub_18020CA20(__int64 a1)
{
  __int64 v1; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    v1 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    v4 = *(_OWORD *)(a1 + 40);
    if ( (int)sub_180071130(&v4, (__int64)&unk_18060C348, &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  sub_18020DA0C(a1 - 8);
  return 0LL;
}
