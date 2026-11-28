/*
 * XREFs of ?UpdateNdisCapReference@AlternativeSlot@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801A0CCC
 * Callers:
 *     wil::details::lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___::_lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___ @ 0x18019CDBC (wil--details--lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___--_lambda_call__lambda_61c0.c)
 *     ?DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z @ 0x18019D360 (-DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F580 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180039FB4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::UpdateNdisCapReference(
        Microsoft::Diagnostics::AlternativeSlot *this,
        char a2)
{
  wchar_t **v3; // rbx
  __int128 v4; // xmm0
  int Dword; // edi
  int v6; // r9d
  __int128 v7; // xmm0
  __int64 v9; // rdx
  int v10[4]; // [rsp+30h] [rbp-20h] BYREF
  int v11[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::Diagnostics::AlternativeSlot *v13; // [rsp+60h] [rbp+10h] BYREF

  v13 = this;
  v3 = &off_18029E600;
  while ( 1 )
  {
    v4 = *(_OWORD *)v3;
    LODWORD(v13) = 0;
    *(_OWORD *)v10 = v4;
    *(_OWORD *)v11 = *(_OWORD *)&off_18029E5F0;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v11, (const void **)v10, &v13);
    if ( Dword < 0 )
      break;
    if ( a2 )
    {
      v6 = (_DWORD)v13 + 1;
      if ( (int)v13 + 1 < (unsigned int)v13 )
        v6 = -1;
    }
    else if ( (unsigned int)v13 <= 1 )
    {
      v6 = 0;
    }
    else
    {
      v6 = (_DWORD)v13 - 1;
    }
    v7 = *(_OWORD *)v3;
    LODWORD(v13) = v6;
    *(_OWORD *)v11 = v7;
    *(_OWORD *)v10 = *(_OWORD *)&off_18029E5F0;
    Dword = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)v10,
              (const void **)v11,
              v6,
              0);
    if ( Dword < 0 )
    {
      v9 = 50LL;
      goto LABEL_15;
    }
    v3 += 2;
    if ( v3 == &off_18029E620 )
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
