/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync @ 0x180089790
 * Callers:
 *     <none>
 * Callees:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800898F0 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD v13[6]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-18h]

  memset_0(v13, 0, 0x34uLL);
  v13[4] = a5;
  v13[5] = a6;
  v13[0] = a1;
  v13[1] = a2;
  v13[2] = a3;
  v13[3] = a4;
  v14 = 512;
  return SHMapIDListToSystemImageListIndexAsync2(v13, a7, a8);
}
