/*
 * XREFs of RunDll32Main @ 0x180176300
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180102720 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     WINRT_RoInitialize @ 0x18016698A (WINRT_RoInitialize.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801724C4 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x180174908 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017572C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1801758B8 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180175A58 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180175F00 (-SysprepGeneralizeMain@@YAXXZ.c)
 */

__int64 __fastcall RunDll32Main(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  signed int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int128 v15; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
  {
    v13 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      (int)&unk_18031D7DC,
      v5,
      v6,
      &v13);
  }
  v7 = WINRT_RoInitialize(1LL);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  if ( !a3 )
    goto LABEL_23;
  v8 = -1LL;
  v13 = a3;
  v9 = -1LL;
  v15 = *(_OWORD *)&off_1802D7C38;
  do
    ++v9;
  while ( *((_BYTE *)a3 + v9) );
  v14 = v9;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v15) )
  {
    v13 = a3;
    v10 = -1LL;
    v15 = *(_OWORD *)&off_1802D7C28;
    do
      ++v10;
    while ( *((_BYTE *)a3 + v10) );
    v14 = v10;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v15) )
    {
      StandaloneAgentMain();
      return WINRT_RoUninitialize();
    }
    v13 = a3;
    v11 = -1LL;
    v15 = *(_OWORD *)&off_1802D7C18;
    do
      ++v11;
    while ( *((_BYTE *)a3 + v11) );
    v14 = v11;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v15) )
    {
      StopAllRunnersMain();
      return WINRT_RoUninitialize();
    }
    v13 = a3;
    v15 = *(_OWORD *)&off_1802D7C08;
    do
      ++v8;
    while ( *((_BYTE *)a3 + v8) );
    v14 = v8;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v15) )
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
