/*
 * XREFs of ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x180248E18
 * Callers:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x1802614AC (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803181B0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::GetSuperPlainDriveIcon(const unsigned __int16 *a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  unsigned int v7; // ecx

  v3 = a2 - 2;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
            return 12;
          else
            return 58;
        }
        else
        {
          return 11;
        }
      }
      else
      {
        return 9;
      }
    }
    else
    {
      return 8;
    }
  }
  else
  {
    v7 = 7;
    if ( a1 && (((*a1 - 65) & 0xFFDF) == 0 || ((*a1 - 66) & 0xFFDF) == 0) )
      return 6;
  }
  return v7;
}
