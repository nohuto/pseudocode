/*
 * XREFs of sub_180482AA0 @ 0x180482AA0
 * Callers:
 *     sub_180481980 @ 0x180481980 (sub_180481980.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803426C4 @ 0x1803426C4 (sub_1803426C4.c)
 */

__int64 __fastcall sub_180482AA0(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a1
    && (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, L"File Operation", &v2) >= 0 )
  {
    sub_1803426C4(v2, &v3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v2)[2])(v2);
  }
  return v3;
}
