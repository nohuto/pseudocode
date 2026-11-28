/*
 * XREFs of sub_1804EBBC0 @ 0x1804EBBC0
 * Callers:
 *     sub_1804EBD88 @ 0x1804EBD88 (sub_1804EBD88.c)
 * Callees:
 *     sub_1804EBCAC @ 0x1804EBCAC (sub_1804EBCAC.c)
 *     sub_180557B4C @ 0x180557B4C (sub_180557B4C.c)
 */

__int64 __fastcall sub_1804EBBC0(__int64 a1)
{
  unsigned int i; // ebx
  int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < 6; ++i )
  {
    if ( (int)sub_180557B4C(i, &v5) >= 0 )
      sub_1804EBCAC(v3, *(_QWORD *)(v5 + 8), *(_QWORD *)(v5 + 16), *(_DWORD *)(v5 + 24), i);
  }
  SHCORE_131(1LL);
  return sub_1804EBA4C(a1);
}
