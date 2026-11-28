/*
 * XREFs of sub_1803426C4 @ 0x1803426C4
 * Callers:
 *     sub_180340E74 @ 0x180340E74 (sub_180340E74.c)
 *     sub_180482AA0 @ 0x180482AA0 (sub_180482AA0.c)
 *     sub_18048BD4C @ 0x18048BD4C (sub_18048BD4C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803426C4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &unk_18060E208, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
