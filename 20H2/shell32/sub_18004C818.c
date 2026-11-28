/*
 * XREFs of sub_18004C818 @ 0x18004C818
 * Callers:
 *     sub_180012B48 @ 0x180012B48 (sub_180012B48.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18003A010 @ 0x18003A010 (sub_18003A010.c)
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 *     sub_1800495C0 @ 0x1800495C0 (sub_1800495C0.c)
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 *     sub_18004C4BC @ 0x18004C4BC (sub_18004C4BC.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_180094D94 @ 0x180094D94 (sub_180094D94.c)
 *     sub_1800A5800 @ 0x1800A5800 (sub_1800A5800.c)
 *     sub_1800B13C8 @ 0x1800B13C8 (sub_1800B13C8.c)
 *     sub_1800C1C34 @ 0x1800C1C34 (sub_1800C1C34.c)
 *     sub_1800C65B8 @ 0x1800C65B8 (sub_1800C65B8.c)
 *     sub_1800D859C @ 0x1800D859C (sub_1800D859C.c)
 *     sub_1800E369C @ 0x1800E369C (sub_1800E369C.c)
 *     sub_1800FE710 @ 0x1800FE710 (sub_1800FE710.c)
 *     sub_180103400 @ 0x180103400 (sub_180103400.c)
 *     sub_1801DAF00 @ 0x1801DAF00 (sub_1801DAF00.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     ILAppendID @ 0x180274550 (ILAppendID.c)
 *     ILSaveToStream @ 0x180274B00 (ILSaveToStream.c)
 *     sub_18027CB90 @ 0x18027CB90 (sub_18027CB90.c)
 *     sub_1802800FC @ 0x1802800FC (sub_1802800FC.c)
 *     sub_180281EB8 @ 0x180281EB8 (sub_180281EB8.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_18035604C @ 0x18035604C (sub_18035604C.c)
 *     sub_180363EFC @ 0x180363EFC (sub_180363EFC.c)
 *     sub_1803657BC @ 0x1803657BC (sub_1803657BC.c)
 *     sub_18039FE40 @ 0x18039FE40 (sub_18039FE40.c)
 *     sub_1803C3D50 @ 0x1803C3D50 (sub_1803C3D50.c)
 *     sub_1803C5098 @ 0x1803C5098 (sub_1803C5098.c)
 *     sub_1803C5228 @ 0x1803C5228 (sub_1803C5228.c)
 *     sub_1803EA770 @ 0x1803EA770 (sub_1803EA770.c)
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 *     sub_180488480 @ 0x180488480 (sub_180488480.c)
 *     sub_1804A9F50 @ 0x1804A9F50 (sub_1804A9F50.c)
 *     sub_180511A38 @ 0x180511A38 (sub_180511A38.c)
 *     sub_1805163FC @ 0x1805163FC (sub_1805163FC.c)
 *     sub_180527CD0 @ 0x180527CD0 (sub_180527CD0.c)
 *     sub_1805325D8 @ 0x1805325D8 (sub_1805325D8.c)
 *     sub_180569518 @ 0x180569518 (sub_180569518.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004C818(_WORD *a1, _DWORD *a2)
{
  _WORD *v2; // r9
  int v3; // r10d
  unsigned int v4; // r8d

  v2 = a1;
  v3 = 0;
  v4 = 0;
  if ( a1 )
  {
    v4 = 2;
    do
    {
      if ( !*v2 )
        break;
      ++v3;
      v4 += (unsigned __int16)*v2;
      v2 = (_WORD *)((char *)v2 + (unsigned __int16)*v2);
    }
    while ( v2 );
  }
  if ( a2 )
    *a2 = v3;
  return v4;
}
