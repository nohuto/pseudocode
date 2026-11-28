/*
 * XREFs of sub_18006AB78 @ 0x18006AB78
 * Callers:
 *     sub_1800654A0 @ 0x1800654A0 (sub_1800654A0.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_18006AAE4 @ 0x18006AAE4 (sub_18006AAE4.c)
 *     sub_18006B514 @ 0x18006B514 (sub_18006B514.c)
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_18006D294 @ 0x18006D294 (sub_18006D294.c)
 *     sub_1800B63FC @ 0x1800B63FC (sub_1800B63FC.c)
 *     sub_1800C0FD0 @ 0x1800C0FD0 (sub_1800C0FD0.c)
 *     sub_1800CB368 @ 0x1800CB368 (sub_1800CB368.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 *     sub_1800CBC98 @ 0x1800CBC98 (sub_1800CBC98.c)
 *     sub_180127C30 @ 0x180127C30 (sub_180127C30.c)
 *     sub_180127E30 @ 0x180127E30 (sub_180127E30.c)
 *     sub_18012802C @ 0x18012802C (sub_18012802C.c)
 *     sub_180128228 @ 0x180128228 (sub_180128228.c)
 *     sub_1801283F8 @ 0x1801283F8 (sub_1801283F8.c)
 *     sub_1801285EC @ 0x1801285EC (sub_1801285EC.c)
 *     sub_1801287E0 @ 0x1801287E0 (sub_1801287E0.c)
 *     sub_180129674 @ 0x180129674 (sub_180129674.c)
 *     sub_18042B5D8 @ 0x18042B5D8 (sub_18042B5D8.c)
 *     sub_180431390 @ 0x180431390 (sub_180431390.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18006AB78(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( (*(_BYTE *)(a1 + 1000) & 0x20) != 0 )
    return *(_BYTE *)(a1 + 800) != 0;
  return result;
}
