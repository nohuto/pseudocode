/*
 * XREFs of RunDll32Main @ 0x180045CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_RoUninitialize @ 0x18000CE7C (WINRT_RoUninitialize.c)
 *     WINRT_RoInitialize @ 0x18000CE88 (WINRT_RoInitialize.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x18004308C (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180044174 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044338 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18004450C (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180044DCC (-SysprepGeneralizeMain@@YAXXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

__int64 __fastcall RunDll32Main(__int64 a1, __int64 a2, const CHAR *a3)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  signed int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  const CHAR *v11; // [rsp+30h] [rbp-9h] BYREF
  __int64 v12; // [rsp+38h] [rbp-1h]
  __int128 v13; // [rsp+40h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp+37h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, a3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA3FC, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = WINRT_RoInitialize();
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  if ( !a3 )
    goto LABEL_19;
  v7 = -1LL;
  v11 = a3;
  v8 = -1LL;
  v13 = *(_OWORD *)&off_18026EB60;
  do
    ++v8;
  while ( a3[v8] );
  v12 = v8;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
  {
    v11 = a3;
    v9 = -1LL;
    v13 = *(_OWORD *)&off_18026EB50;
    do
      ++v9;
    while ( a3[v9] );
    v12 = v9;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
    {
      StandaloneAgentMain();
      return WINRT_RoUninitialize();
    }
    v11 = a3;
    v13 = *(_OWORD *)&off_18026EB40;
    do
      ++v7;
    while ( a3[v7] );
    v12 = v7;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v13) )
    {
      StopAllRunnersMain();
      return WINRT_RoUninitialize();
    }
LABEL_19:
    StandaloneMain();
    return WINRT_RoUninitialize();
  }
  SysprepGeneralizeMain();
  return WINRT_RoUninitialize();
}
