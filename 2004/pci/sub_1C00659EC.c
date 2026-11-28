/*
 * XREFs of sub_1C00659EC @ 0x1C00659EC
 * Callers:
 *     sub_1C0064EFC @ 0x1C0064EFC (sub_1C0064EFC.c)
 *     sub_1C00651E0 @ 0x1C00651E0 (sub_1C00651E0.c)
 *     sub_1C00657EC @ 0x1C00657EC (sub_1C00657EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00659EC(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  v3 = a3;
  v5 = a2;
  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 192);
    if ( (result & 2) != 0 )
      break;
    _InterlockedOr((volatile signed __int32 *)(a1 + 196), 1u);
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(a1 + 232))(*(_QWORD *)(a1 + 200), 1LL, v5, v3, v7);
    a1 = *(_QWORD *)(a1 + 16);
  }
  return result;
}
