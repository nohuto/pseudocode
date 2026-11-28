/*
 * XREFs of ?UpdateNdisCapReference@AlternativeSlot@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801483E8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_61c0a213b1425b138732cdf20dc9b8c2___::_ScopeExitFn__lambda_61c0a213b1425b138732cdf20dc9b8c2___ @ 0x180144AC0 (wil--details--ScopeExitFn__lambda_61c0a213b1425b138732cdf20dc9b8c2___--_ScopeExitFn__lambda_61c0.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180147740 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::UpdateNdisCapReference(
        Microsoft::Diagnostics::AlternativeSlot *this,
        char a2)
{
  wchar_t **v3; // rbx
  unsigned __int16 *v4; // r8
  int Dword; // edi
  int v6; // r9d
  const WCHAR *v7; // r8
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AlternativeSlot *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = this;
  v3 = off_1801FE458;
  while ( 1 )
  {
    v4 = *v3;
    LODWORD(v11) = 0;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Services\\NdisCap\\Parameters",
              (const WCHAR *)v4,
              (unsigned int *)&v11);
    if ( Dword < 0 )
      break;
    if ( a2 )
    {
      v6 = (_DWORD)v11 + 1;
      if ( (int)v11 + 1 < (unsigned int)v11 )
        v6 = -1;
    }
    else if ( (unsigned int)v11 <= 1 )
    {
      v6 = 0;
    }
    else
    {
      v6 = (_DWORD)v11 - 1;
    }
    v7 = (const WCHAR *)*v3;
    LODWORD(v11) = v6;
    Dword = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              L"SYSTEM\\CurrentControlSet\\Services\\NdisCap\\Parameters",
              v7,
              v6,
              0);
    if ( Dword < 0 )
    {
      v9 = 50LL;
      goto LABEL_15;
    }
    if ( ++v3 == &Microsoft::Diagnostics::SevilleTenant::k_etwSessionName )
      return 0LL;
  }
  v9 = 34LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
    (const char *)(unsigned int)Dword);
  return (unsigned int)Dword;
}
