/*
 * XREFs of ??0AppAndEnterpriseIds@CProperTreeHost@@QAE@$$QAU01@@Z @ 0x69BF4525
 * Callers:
 *     ??$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QAEJ$$QAUAppAndEnterpriseIds@CProperTreeHost@@PAI@Z @ 0x69BF448D (--$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProperT.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEXXZ @ 0x69BF6322 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

_DWORD *__thiscall CProperTreeHost::AppAndEnterpriseIds::AppAndEnterpriseIds(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // ebx
  int v3; // esi
  int v4; // edi
  _DWORD *result; // eax

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  v2 = this + 1;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  v3 = a2[1];
  v4 = a2[2];
  a2[1] = 0;
  a2[2] = 0;
  a2[4] = 0;
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(this + 1);
  result = this;
  *v2 = v3;
  v2[1] = v4;
  v2[3] = v4;
  return result;
}
