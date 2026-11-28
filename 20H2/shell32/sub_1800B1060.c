/*
 * XREFs of sub_1800B1060 @ 0x1800B1060
 * Callers:
 *     sub_180032F10 @ 0x180032F10 (sub_180032F10.c)
 *     sub_1800343E8 @ 0x1800343E8 (sub_1800343E8.c)
 *     sub_18006FBB0 @ 0x18006FBB0 (sub_18006FBB0.c)
 *     sub_18007009C @ 0x18007009C (sub_18007009C.c)
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 *     sub_1800ED670 @ 0x1800ED670 (sub_1800ED670.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     sub_1800FA4CC @ 0x1800FA4CC (sub_1800FA4CC.c)
 *     sub_1801DA4A4 @ 0x1801DA4A4 (sub_1801DA4A4.c)
 *     sub_1801DA59C @ 0x1801DA59C (sub_1801DA59C.c)
 *     PrintersGetCommand_RunDLLA @ 0x1801DA690 (PrintersGetCommand_RunDLLA.c)
 *     sub_1801E0878 @ 0x1801E0878 (sub_1801E0878.c)
 *     sub_1801EFD28 @ 0x1801EFD28 (sub_1801EFD28.c)
 *     sub_180215F94 @ 0x180215F94 (sub_180215F94.c)
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 *     sub_18021C2DC @ 0x18021C2DC (sub_18021C2DC.c)
 *     CheckEscapesW @ 0x18023A470 (CheckEscapesW.c)
 *     sub_180245EF0 @ 0x180245EF0 (sub_180245EF0.c)
 *     sub_1802FAD20 @ 0x1802FAD20 (sub_1802FAD20.c)
 *     sub_1803225A0 @ 0x1803225A0 (sub_1803225A0.c)
 *     sub_18033C1D0 @ 0x18033C1D0 (sub_18033C1D0.c)
 *     sub_1803ADF10 @ 0x1803ADF10 (sub_1803ADF10.c)
 *     sub_1803EC0B8 @ 0x1803EC0B8 (sub_1803EC0B8.c)
 *     sub_1804E9FDC @ 0x1804E9FDC (sub_1804E9FDC.c)
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 *     sub_1805288D0 @ 0x1805288D0 (sub_1805288D0.c)
 *     sub_18052EAB8 @ 0x18052EAB8 (sub_18052EAB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B1060(__int64 a1, char a2, unsigned __int64 a3, _QWORD *a4)
{
  HLOCAL v5; // rax

  *a4 = 0LL;
  if ( !is_mul_ok(a3, 2uLL) )
    return 2147942934LL;
  v5 = LocalAlloc(a2 & 0x40, 2 * a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
