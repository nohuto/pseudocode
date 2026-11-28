/*
 * XREFs of sub_180242E58 @ 0x180242E58
 * Callers:
 *     sub_1802439E0 @ 0x1802439E0 (sub_1802439E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180242E58(_DWORD *a1, int a2, int a3)
{
  __int64 result; // rax

  if ( a2 == a3 )
  {
    result = 0LL;
  }
  else if ( a2 == -10 || a3 == -10 )
  {
    result = 1LL;
    if ( a2 != -10 )
      result = 0xFFFFFFFFLL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 72LL))(a1);
  }
  if ( a1[36] != 1 && a2 != -10 && a3 != -10 )
    return (unsigned int)-(int)result;
  return result;
}
