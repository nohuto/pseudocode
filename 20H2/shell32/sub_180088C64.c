/*
 * XREFs of sub_180088C64 @ 0x180088C64
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_180088C20 @ 0x180088C20 (sub_180088C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180088C64(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  result = *(unsigned int *)(a1 + 1128);
  v3 = *(_QWORD *)(a1 + 840);
  v6 = result;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, 102LL, &v6);
    result = v6;
  }
  else
  {
    v4 = -2147467263;
  }
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 1128);
    if ( v5 < (unsigned int)result )
      return v5;
  }
  return result;
}
