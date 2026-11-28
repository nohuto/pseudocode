/*
 * XREFs of sub_1801F19D0 @ 0x1801F19D0
 * Callers:
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F19D0(__int64 a1, unsigned int a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *(_DWORD *)(a1 + 984) = a2;
  v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 976);
  if ( v4 )
  {
    v6 = 0LL;
    v3 = (**v4)(v4, &unk_18060B798, &v6);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
