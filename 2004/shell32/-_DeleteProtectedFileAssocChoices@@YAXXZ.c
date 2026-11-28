/*
 * XREFs of ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180290114
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18028D120 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     UserAssocSet @ 0x18007C180 (UserAssocSet.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18028C8D4 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ @ 0x18028CAD0 (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18028EE30 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ @ 0x18028EF2C (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG0@Z @ 0x18028F044 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void _DeleteProtectedFileAssocChoices(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+190h] [rbp+90h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    cchName[0] = 260;
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
    v6[0] = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
    OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)v6);
    for ( i = 0; ; ++i )
    {
      v3 = RegEnumKeyExW(v1, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v4 = v3 < 0;
      if ( v3 > 0 )
        v4 = 1;
      if ( v4 )
        break;
      if ( Name[0] == 46 )
        UserAssocSet(0, Name, 0LL);
      cchName[0] = 260;
    }
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult((__int64)v6);
    OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)v6,
      0,
      &pszStart,
      &pszStart);
    RegCloseKey(v1);
    OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated((OpenWithTelemetry::SetDefaultProgramAggregated *)v6);
  }
}
