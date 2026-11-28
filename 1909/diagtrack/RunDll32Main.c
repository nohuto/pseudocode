/*
 * XREFs of RunDll32Main @ 0x180046300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_RoUninitialize @ 0x18000CFDC (WINRT_RoUninitialize.c)
 *     WINRT_RoInitialize @ 0x18000CFE8 (WINRT_RoInitialize.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180043604 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x1800438F8 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800449DC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180044D58 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x1800457A4 (-SysprepGeneralizeMain@@YAXXZ.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 __fastcall RunDll32Main(__int64 a1, __int64 a2, const CHAR *a3)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  signed int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  const CHAR *v12; // [rsp+30h] [rbp-9h] BYREF
  __int64 v13; // [rsp+38h] [rbp-1h]
  __int128 v14; // [rsp+40h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp+37h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, a3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D863C, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = WINRT_RoInitialize();
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  if ( !a3 )
    goto LABEL_23;
  v7 = -1LL;
  v12 = a3;
  v8 = -1LL;
  v14 = *(_OWORD *)&off_18029E980;
  do
    ++v8;
  while ( a3[v8] );
  v13 = v8;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v12, (__int64)&v14) )
  {
    v12 = a3;
    v9 = -1LL;
    v14 = *(_OWORD *)&off_18029E970;
    do
      ++v9;
    while ( a3[v9] );
    v13 = v9;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v12, (__int64)&v14) )
    {
      StandaloneAgentMain();
      return WINRT_RoUninitialize();
    }
    v12 = a3;
    v10 = -1LL;
    v14 = *(_OWORD *)&off_18029E960;
    do
      ++v10;
    while ( a3[v10] );
    v13 = v10;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v12, (__int64)&v14) )
    {
      StopAllRunnersMain();
      return WINRT_RoUninitialize();
    }
    v12 = a3;
    v14 = *(_OWORD *)&off_18029E950;
    do
      ++v7;
    while ( a3[v7] );
    v13 = v7;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v12, (__int64)&v14) )
    {
      ManagedHostMain();
      return WINRT_RoUninitialize();
    }
LABEL_23:
    StandaloneMain();
    return WINRT_RoUninitialize();
  }
  SysprepGeneralizeMain();
  return WINRT_RoUninitialize();
}
