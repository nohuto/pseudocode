/*
 * XREFs of sub_18042F530 @ 0x18042F530
 * Callers:
 *     sub_18042B6F0 @ 0x18042B6F0 (sub_18042B6F0.c)
 *     sub_180430634 @ 0x180430634 (sub_180430634.c)
 * Callees:
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042F530(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, &v5) >= 0 && !v5 )
      return 1;
  }
  else
  {
    return (unsigned int)sub_1800AD0A0((int (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1, a2);
  }
  return v3;
}
