/*
 * XREFs of ??$Enum@PBV_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEHP6GHPBV_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@ABQBGAAPAUNewMenuEntry@@@Z0@Z @ 0x69C70E5C
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGHPBV_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@ABQBGAAPAUNewMenuEntry@@@Z @ 0x69C71128 (--$s_EnumAdaptor@V_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@@-$CSimpleHashTable@PBGPAUNewMenuEn.c)
 */

int __thiscall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_ const *>(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // esi
  int result; // eax
  int v6; // ebx
  int v7; // ecx

  v4 = 0;
  result = 1;
  if ( this[3] )
  {
    v6 = 0;
    do
    {
      if ( v4 >= this[1] )
        break;
      v7 = this[3];
      if ( *(_DWORD *)(v7 + v6) == 1 )
        result = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_>(
                   a3,
                   v6 + v7 + 4,
                   v6 + v7 + 8);
      ++v4;
      v6 += 12;
    }
    while ( result );
  }
  return result;
}
