/*
 * XREFs of sub_1800184E0 @ 0x1800184E0
 * Callers:
 *     sub_180018430 @ 0x180018430 (sub_180018430.c)
 *     sub_18013D6EE @ 0x18013D6EE (sub_18013D6EE.c)
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_0 @ 0x18013D704 (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_0.c)
 *     sub_1802A7450 @ 0x1802A7450 (sub_1802A7450.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800184E0(_QWORD *a1)
{
  OLECHAR *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  *a1 = off_180595DE0;
  a1[1] = off_180595D98;
  a1[2] = off_180595D40;
  a1[3] = off_180595D20;
  v2 = (OLECHAR *)a1[5];
  if ( v2 )
    SysFreeString(v2);
  v3 = a1[4];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)a1[7];
  if ( v4 )
  {
    sub_1800A7830(v4);
    a1[7] = 0LL;
  }
}
