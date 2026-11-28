/*
 * XREFs of ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x18009AB00
 * Callers:
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18009A990 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800A8888 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
        _QWORD *a1,
        const WCHAR *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rdi

  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringW(0x400u, 1u, *(PCNZWCH *)(*a1 + 8 * v7), -1, a2, -1) != 2 )
    {
      if ( (unsigned __int64)++v7 >= a1[1] )
        return (unsigned int)-2147319765;
    }
    *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
