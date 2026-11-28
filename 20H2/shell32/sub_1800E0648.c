/*
 * XREFs of sub_1800E0648 @ 0x1800E0648
 * Callers:
 *     sub_18002C45C @ 0x18002C45C (sub_18002C45C.c)
 *     sub_180033E88 @ 0x180033E88 (sub_180033E88.c)
 *     sub_180070864 @ 0x180070864 (sub_180070864.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     sub_1800D5700 @ 0x1800D5700 (sub_1800D5700.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1801BDFC0 @ 0x1801BDFC0 (sub_1801BDFC0.c)
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 *     sub_1801EFD28 @ 0x1801EFD28 (sub_1801EFD28.c)
 *     sub_1802035C8 @ 0x1802035C8 (sub_1802035C8.c)
 *     sub_180208244 @ 0x180208244 (sub_180208244.c)
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     sub_180211BB0 @ 0x180211BB0 (sub_180211BB0.c)
 *     sub_18023E5EC @ 0x18023E5EC (sub_18023E5EC.c)
 *     sub_18023EDB4 @ 0x18023EDB4 (sub_18023EDB4.c)
 *     sub_18023F4D0 @ 0x18023F4D0 (sub_18023F4D0.c)
 *     sub_1802404F4 @ 0x1802404F4 (sub_1802404F4.c)
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 *     sub_1802A3258 @ 0x1802A3258 (sub_1802A3258.c)
 *     sub_1802FE3A0 @ 0x1802FE3A0 (sub_1802FE3A0.c)
 *     sub_1802FE580 @ 0x1802FE580 (sub_1802FE580.c)
 *     sub_1802FE770 @ 0x1802FE770 (sub_1802FE770.c)
 *     sub_1802FE950 @ 0x1802FE950 (sub_1802FE950.c)
 *     sub_18034B190 @ 0x18034B190 (sub_18034B190.c)
 *     sub_18034BB50 @ 0x18034BB50 (sub_18034BB50.c)
 *     sub_18034DF60 @ 0x18034DF60 (sub_18034DF60.c)
 *     sub_180369494 @ 0x180369494 (sub_180369494.c)
 *     sub_180369560 @ 0x180369560 (sub_180369560.c)
 *     sub_1803C0EDC @ 0x1803C0EDC (sub_1803C0EDC.c)
 *     sub_1804206C4 @ 0x1804206C4 (sub_1804206C4.c)
 *     sub_18042239C @ 0x18042239C (sub_18042239C.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x18044F5AC (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 *     sub_18045B8C8 @ 0x18045B8C8 (sub_18045B8C8.c)
 *     sub_1804852D0 @ 0x1804852D0 (sub_1804852D0.c)
 *     sub_18049AFD0 @ 0x18049AFD0 (sub_18049AFD0.c)
 *     sub_1804A24E0 @ 0x1804A24E0 (sub_1804A24E0.c)
 *     sub_180511840 @ 0x180511840 (sub_180511840.c)
 *     sub_180511940 @ 0x180511940 (sub_180511940.c)
 *     sub_180522DC4 @ 0x180522DC4 (sub_180522DC4.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

_BOOL8 __fastcall sub_1800E0648(_QWORD *a1, int a2)
{
  _QWORD *v3; // rax

  v3 = sub_1800A86B0(a2);
  *a1 = v3;
  return v3 != 0LL;
}
