/*
 * XREFs of sub_18033A970 @ 0x18033A970
 * Callers:
 *     sub_18033AC70 @ 0x18033AC70 (sub_18033AC70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033A970(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( !(_DWORD)result )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
