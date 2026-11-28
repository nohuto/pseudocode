/*
 * XREFs of sub_1800230EC @ 0x1800230EC
 * Callers:
 *     sub_180025920 @ 0x180025920 (sub_180025920.c)
 *     sub_180025950 @ 0x180025950 (sub_180025950.c)
 * Callees:
 *     sub_180023128 @ 0x180023128 (sub_180023128.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800230EC(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = sub_180023128();
  if ( v4 )
    return (*(unsigned int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 32LL))(v4, a2);
  return v3;
}
