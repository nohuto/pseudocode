/*
 * XREFs of sub_18020D3BC @ 0x18020D3BC
 * Callers:
 *     SHELL32_911 @ 0x18020D430 (SHELL32_911.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_1802BCA3C @ 0x1802BCA3C (sub_1802BCA3C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020D18C @ 0x18020D18C (sub_18020D18C.c)
 */

__int64 __fastcall sub_18020D3BC(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  BOOL v7; // eax
  unsigned int v8; // edx

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a3 + 16) = 0;
  *a4 = 1;
  v7 = sub_18020D18C(a1, a2);
  v8 = 0;
  if ( !v7 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4);
  return v8;
}
