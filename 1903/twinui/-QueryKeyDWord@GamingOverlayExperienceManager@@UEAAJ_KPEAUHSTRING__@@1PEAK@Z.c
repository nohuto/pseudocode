/*
 * XREFs of ?QueryKeyDWord@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1PEAK@Z @ 0x1802542F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?QueryKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEAEPEAK3@Z @ 0x1802541CC (-QueryKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEAEPEAK3@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::QueryKeyDWord(
        GamingOverlayExperienceManager *this,
        HKEY hkey,
        HSTRING path,
        HSTRING keyName,
        unsigned int *value)
{
  HRESULT v8; // ebx
  unsigned int v9; // edx
  GamingOverlayExperienceManager *v11; // rcx
  unsigned int regValueSize; // [rsp+40h] [rbp-248h] BYREF
  unsigned int regValueType[3]; // [rsp+44h] [rbp-244h] BYREF
  unsigned __int8 regValue[528]; // [rsp+50h] [rbp-238h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  if ( !value )
  {
    v8 = -2147467261;
    v9 = 1992;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v8);
    return (unsigned int)v8;
  }
  memset_0(regValue, 0, 0x208uLL);
  regValueSize = 520;
  v8 = GamingOverlayExperienceManager::QueryKey(v11, hkey, path, keyName, regValue, &regValueSize, regValueType);
  if ( v8 < 0 )
  {
    v9 = 2005;
    goto LABEL_3;
  }
  if ( regValueType[0] != 4 )
  {
    v8 = -2147024809;
    v9 = 2007;
    goto LABEL_3;
  }
  *value = *(_DWORD *)regValue;
  return 0LL;
}
