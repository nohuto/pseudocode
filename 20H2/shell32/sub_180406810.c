/*
 * XREFs of sub_180406810 @ 0x180406810
 * Callers:
 *     sub_180408B10 @ 0x180408B10 (sub_180408B10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180406810(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)(**a1)(a1, &stru_18060C258, &v6) < 0 )
  {
    v4 = (**a1)(a1, &stru_1805F6C38, &v7);
    if ( v4 < 0 )
    {
      *(_OWORD *)a2 = *(_OWORD *)&xmmword_1805F61D8;
      *(_DWORD *)(a2 + 16) = 0;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
