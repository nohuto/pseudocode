/*
 * XREFs of sub_180530BD0 @ 0x180530BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180530BD0(__int64 a1, BSTR *a2)
{
  __int64 result; // rax
  OLECHAR v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64, _QWORD, _DWORD))(**(_QWORD **)(a1 + 80) + 24LL))(
             *(_QWORD *)(a1 + 80),
             v4,
             260LL,
             0LL,
             0);
  if ( (int)result >= 0 )
    return sub_1800A8B28(v4, a2);
  return result;
}
