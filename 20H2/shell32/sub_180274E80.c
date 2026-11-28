/*
 * XREFs of sub_180274E80 @ 0x180274E80
 * Callers:
 *     sub_180274F00 @ 0x180274F00 (sub_180274F00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180274CA0 @ 0x180274CA0 (sub_180274CA0.c)
 *     sub_180274D4C @ 0x180274D4C (sub_180274D4C.c)
 */

__int64 __fastcall sub_180274E80(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 0x401u:
        LODWORD(result) = sub_180274D4C(a1, a5);
        return (int)result;
      case 0x402u:
        *(_DWORD *)(a1 + 4) = a4;
        return 1LL;
      case 0x403u:
        return *(unsigned int *)(a1 + 4);
      case 0x404u:
        LODWORD(result) = sub_180274CA0(a1);
        return (int)result;
    }
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD *))qword_1806DB300)(a2, a3, a4, a5);
}
