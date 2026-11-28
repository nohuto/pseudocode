/*
 * XREFs of sub_1805756B4 @ 0x1805756B4
 * Callers:
 *     sub_1804E148C @ 0x1804E148C (sub_1804E148C.c)
 * Callees:
 *     sub_1805755B0 @ 0x1805755B0 (sub_1805755B0.c)
 *     sub_180575688 @ 0x180575688 (sub_180575688.c)
 */

__int64 sub_1805756B4()
{
  char v0; // al
  int v1; // r9d
  char v2; // al
  int v3; // r10d
  int v4; // r9d
  char v5; // al
  int v6; // r10d
  int v7; // r9d
  double *v8; // r11
  __int64 v9; // r11
  double v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = sub_180575688(1);
  v11[0] = (double)(int)((v1 & (unsigned int)(255 << v0)) >> v0) / 255.0;
  v2 = sub_180575688(2);
  v11[1] = (double)(int)((v4 & (unsigned int)(v3 << v2)) >> v2) / 255.0;
  v5 = sub_180575688(3);
  v11[2] = (double)(int)((v7 & (unsigned int)(v6 << v5)) >> v5) / 255.0;
  sub_1805755B0(v8, v11);
  return v9;
}
