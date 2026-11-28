/*
 * XREFs of sub_180369E10 @ 0x180369E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     sub_180368758 @ 0x180368758 (sub_180368758.c)
 *     sub_180369494 @ 0x180369494 (sub_180369494.c)
 *     sub_180392A6C @ 0x180392A6C (sub_180392A6C.c)
 */

char __fastcall sub_180369E10(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // bl
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  if ( (int)sub_180369494(a1) >= 0 && (int)sub_180392A6C(a2, &pv) >= 0 )
  {
    if ( (unsigned int)sub_1800FE510(
                         *(int **)(a1 + 48),
                         (__int64)pv,
                         0,
                         (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpICW,
                         0LL,
                         1) == -1 )
      v4 = sub_180368758(a1 + 56, a2);
    else
      v4 = 0;
    CoTaskMemFree(pv);
  }
  return v4;
}
