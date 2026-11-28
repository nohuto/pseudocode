/*
 * XREFs of ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z @ 0x1800E3274
 * Callers:
 *     ??$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z @ 0x1800E31EC (--$ParseVersion@DPEBD@ReservedForLocalUse@@YAJPEBDPEAUPACKAGE_VERSION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::ParseVersionField<char,char const *>(char a1, _BYTE *a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // r11d
  _BYTE *v5; // r10
  int v6; // eax
  int v7; // eax

  v4 = 0;
  v5 = a2;
  v6 = (int)a2;
  if ( *a2 == a1 )
  {
LABEL_7:
    *a3 = v4;
    *a4 = v6 - (_DWORD)a2 + 1;
    return 0LL;
  }
  else
  {
    while ( v5 - a2 < 5 && (unsigned __int8)(*v5 - 48) <= 9u )
    {
      v7 = (char)*v5++;
      v4 = v7 + 2 * (5 * v4 - 24);
      v6 = (int)v5;
      if ( *v5 == a1 )
      {
        if ( v4 <= 0xFFFF )
          goto LABEL_7;
        return 87LL;
      }
    }
    return 87LL;
  }
}
