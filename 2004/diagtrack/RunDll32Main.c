/*
 * XREFs of RunDll32Main @ 0x180170050
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800FC660 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     WINRT_RoInitialize @ 0x1801604BA (WINRT_RoInitialize.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18016C21C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x18016E698 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18016F47C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18016F608 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18016F7A8 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18016FC50 (-SysprepGeneralizeMain@@YAXXZ.c)
 */

__int64 __fastcall RunDll32Main(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  signed int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
  {
    v12[0] = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (int)&CallbackContext,
      (int)&unk_18031ECAC,
      v4,
      v5,
      (const wchar_t **)v12);
  }
  v6 = WINRT_RoInitialize(1LL);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  if ( !a3 )
    goto LABEL_23;
  v7 = -1LL;
  v12[0] = a3;
  v8 = -1LL;
  v13 = *(_OWORD *)&off_1802D8C18;
  do
    ++v8;
  while ( *(_BYTE *)(a3 + v8) );
  v12[1] = v8;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v13) )
  {
    v12[0] = a3;
    v9 = -1LL;
    v13 = *(_OWORD *)&off_1802D8C08;
    do
      ++v9;
    while ( *(_BYTE *)(a3 + v9) );
    v12[1] = v9;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v13) )
    {
      StandaloneAgentMain();
      return WINRT_RoUninitialize();
    }
    v12[0] = a3;
    v10 = -1LL;
    v13 = *(_OWORD *)&off_1802D8BF8;
    do
      ++v10;
    while ( *(_BYTE *)(a3 + v10) );
    v12[1] = v10;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v13) )
    {
      StopAllRunnersMain();
      return WINRT_RoUninitialize();
    }
    v12[0] = a3;
    v13 = *(_OWORD *)&off_1802D8BE8;
    do
      ++v7;
    while ( *(_BYTE *)(a3 + v7) );
    v12[1] = v7;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v12, (__int64)&v13) )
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
