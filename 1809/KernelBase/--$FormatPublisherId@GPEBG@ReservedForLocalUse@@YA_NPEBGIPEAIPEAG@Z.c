/*
 * XREFs of ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180020234
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x180071D98 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x180022050 (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 */

bool __fastcall ReservedForLocalUse::FormatPublisherId<unsigned short,unsigned short const *>(
        _WORD *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  unsigned int v4; // r10d
  _WORD *v6; // rbx
  unsigned int v7; // r11d
  __int64 v8; // r9
  __int16 v9; // dx
  __int16 v10; // r10
  int v11; // r11d

  v4 = 0;
  v6 = a1;
  *a3 = 0;
  if ( !*a1 )
    return v4 == 13;
  v7 = 0;
  v8 = a4 - (_QWORD)a1;
  while ( v7 < 0xD
       && (unsigned __int8)ReservedForLocalUse::StringContains<unsigned short,char const *>(
                             "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ",
                             (unsigned __int16)*v6,
                             a3,
                             v8) )
  {
    *(_WORD *)((char *)v6++ + v8) = v9;
    v7 = v11 + 1;
    *a3 = v7;
    if ( *v6 == v10 )
    {
      v4 = v7;
      return v4 == 13;
    }
  }
  return 0;
}
