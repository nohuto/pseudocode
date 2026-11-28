/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8
 * Callers:
 *     sub_180022298 @ 0x180022298 (sub_180022298.c)
 *     sub_180077D54 @ 0x180077D54 (sub_180077D54.c)
 *     sub_18007F158 @ 0x18007F158 (sub_18007F158.c)
 *     sub_18007F7E0 @ 0x18007F7E0 (sub_18007F7E0.c)
 *     sub_1800813F0 @ 0x1800813F0 (sub_1800813F0.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     sub_1800B9C24 @ 0x1800B9C24 (sub_1800B9C24.c)
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_180105614 @ 0x180105614 (sub_180105614.c)
 *     sub_180105680 @ 0x180105680 (sub_180105680.c)
 *     sub_18010ED20 @ 0x18010ED20 (sub_18010ED20.c)
 *     sub_180301FB4 @ 0x180301FB4 (sub_180301FB4.c)
 *     sub_1803B609C @ 0x1803B609C (sub_1803B609C.c)
 *     sub_1803E1DF4 @ 0x1803E1DF4 (sub_1803E1DF4.c)
 *     sub_1803E8D74 @ 0x1803E8D74 (sub_1803E8D74.c)
 *     sub_1804207BC @ 0x1804207BC (sub_1804207BC.c)
 *     sub_180466FEC @ 0x180466FEC (sub_180466FEC.c)
 *     sub_1804D076C @ 0x1804D076C (sub_1804D076C.c)
 *     sub_1804DD690 @ 0x1804DD690 (sub_1804DD690.c)
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 *     sub_18050859C @ 0x18050859C (sub_18050859C.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180111A48 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    _guard_dispatch_icall_fptr();
    a1 += a2;
  }
}
