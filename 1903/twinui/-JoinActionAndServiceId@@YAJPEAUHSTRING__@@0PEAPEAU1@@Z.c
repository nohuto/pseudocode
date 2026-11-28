/*
 * XREFs of ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x1801DF1EC
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDC90 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDEC0 (-ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Ac.c)
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDFF0 (-ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DE120 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall JoinActionAndServiceId(
        HSTRING hstrBaseActionId,
        HSTRING hstrServiceId,
        HSTRING__ **phstrServiceQualifiedActionId)
{
  HRESULT v6; // ebx
  Microsoft::WRL::Wrappers::HString strActionIdWithSuffix; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-40h] BYREF

  *phstrServiceQualifiedActionId = 0LL;
  WindowsDeleteString(0LL);
  strActionIdWithSuffix.hstr_ = 0LL;
  v9.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v9, c_szActionServiceDelimiter, 2u, 1u);
  v6 = WindowsConcatString(hstrBaseActionId, v9.hstr_, &strActionIdWithSuffix.hstr_);
  if ( v6 >= 0 )
    v6 = WindowsConcatString(strActionIdWithSuffix.hstr_, hstrServiceId, phstrServiceQualifiedActionId);
  WindowsDeleteString(strActionIdWithSuffix.hstr_);
  return (unsigned int)v6;
}
