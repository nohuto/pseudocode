/*
 * XREFs of sub_180005D84 @ 0x180005D84
 * Callers:
 *     sub_180005C98 @ 0x180005C98 (sub_180005C98.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_180219428 @ 0x180219428 (sub_180219428.c)
 *     SHELL32_898 @ 0x18022D940 (SHELL32_898.c)
 *     sub_18022FAA0 @ 0x18022FAA0 (sub_18022FAA0.c)
 *     sub_180250AF0 @ 0x180250AF0 (sub_180250AF0.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 *     sub_180296C6C @ 0x180296C6C (sub_180296C6C.c)
 *     sub_180297740 @ 0x180297740 (sub_180297740.c)
 *     sub_180298074 @ 0x180298074 (sub_180298074.c)
 *     sub_1802B85B0 @ 0x1802B85B0 (sub_1802B85B0.c)
 *     sub_1802B86C0 @ 0x1802B86C0 (sub_1802B86C0.c)
 *     sub_1803207A0 @ 0x1803207A0 (sub_1803207A0.c)
 *     sub_1803223EC @ 0x1803223EC (sub_1803223EC.c)
 *     sub_1803225A0 @ 0x1803225A0 (sub_1803225A0.c)
 *     sub_180365A70 @ 0x180365A70 (sub_180365A70.c)
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803D1464 @ 0x1803D1464 (sub_1803D1464.c)
 *     sub_180434AF8 @ 0x180434AF8 (sub_180434AF8.c)
 *     sub_1804362C0 @ 0x1804362C0 (sub_1804362C0.c)
 *     sub_180459384 @ 0x180459384 (sub_180459384.c)
 *     sub_180459410 @ 0x180459410 (sub_180459410.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 *     sub_18050EAF4 @ 0x18050EAF4 (sub_18050EAF4.c)
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 *     sub_180514DD8 @ 0x180514DD8 (sub_180514DD8.c)
 *     sub_18054B700 @ 0x18054B700 (sub_18054B700.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180005D84(__int64 a1, STGMEDIUM *a2)
{
  HBITMAP hBitmap; // rcx

  hBitmap = a2->hBitmap;
  if ( hBitmap && a2->tymed == 1 )
    GlobalUnlock(hBitmap);
  ReleaseStgMedium(a2);
}
