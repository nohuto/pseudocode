/*
 * XREFs of sub_18023FAF0 @ 0x18023FAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023E830 @ 0x18023E830 (sub_18023E830.c)
 */

__int64 __fastcall sub_18023FAF0(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_18023E830(a1, a2, (__int64)&unk_18060E640, (__int64)&v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
