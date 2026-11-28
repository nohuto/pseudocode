/*
 * XREFs of ?QueryKeyString@GamingOverlayExperienceManager@@UEAAJ_KPEAUHSTRING__@@1PEAPEAU2@@Z @ 0x1802543F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?QueryKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEAEPEAK3@Z @ 0x1802541CC (-QueryKey@GamingOverlayExperienceManager@@AEAAJ_KPEAUHSTRING__@@1PEAEPEAK3@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::QueryKeyString(
        GamingOverlayExperienceManager *this,
        HKEY hkey,
        HSTRING path,
        HSTRING keyName,
        HSTRING__ **value)
{
  HRESULT String; // ebx
  unsigned int v9; // edx
  GamingOverlayExperienceManager *v11; // rcx
  unsigned int regValueSize; // [rsp+40h] [rbp-248h] BYREF
  unsigned int regValueType[3]; // [rsp+44h] [rbp-244h] BYREF
  wchar_t regValue[264]; // [rsp+50h] [rbp-238h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  if ( !value )
  {
    String = -2147467261;
    v9 = 2020;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      String);
    return (unsigned int)String;
  }
  memset_0(regValue, 0, 0x208uLL);
  regValueSize = 520;
  String = GamingOverlayExperienceManager::QueryKey(
             v11,
             hkey,
             path,
             keyName,
             (unsigned __int8 *)regValue,
             &regValueSize,
             regValueType);
  if ( String < 0 )
  {
    v9 = 2033;
    goto LABEL_3;
  }
  if ( regValueType[0] != 1 )
  {
    String = -2147024809;
    v9 = 2035;
    goto LABEL_3;
  }
  String = WindowsCreateString(regValue, regValueSize >> 1, value);
  if ( String < 0 )
  {
    v9 = 2039;
    goto LABEL_3;
  }
  return 0LL;
}
