/*
 * XREFs of ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024B564
 * Callers:
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014DBF4 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B310 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18009EFB4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800D6E50 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800E09F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18014E32C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::LatencyData *this)
{
  char **v2; // rax
  char **v3; // rax
  int v4; // [rsp+20h] [rbp-59h]
  __int128 v5; // [rsp+30h] [rbp-49h] BYREF
  HKEY v6[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v7; // [rsp+50h] [rbp-29h] BYREF
  char *v8[6]; // [rsp+60h] [rbp-19h] BYREF
  char *Src[6]; // [rsp+90h] [rbp+17h] BYREF

  v6[0] = 0LL;
  v5 = *(_OWORD *)&off_1802E1580;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, (__m128i *)&v5, v6, 0LL, v4, 0) >= 0 )
  {
    v5 = *(_OWORD *)&off_1802E1570;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)v6[0], &v5, *((_QWORD *)this + 12));
    v5 = *(_OWORD *)&off_1802E1550;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)v6[0], &v5, *((_QWORD *)this + 13));
    v5 = *(_OWORD *)&off_1802E1560;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)v6[0], &v5, *((_QWORD *)this + 14));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, *((double *)this + 15));
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v8);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v8, *((double *)this + 16));
    v2 = Src;
    if ( Src[3] >= (char *)8 )
      v2 = (char **)Src[0];
    *(_QWORD *)&v5 = v2;
    *((char **)&v5 + 1) = Src[2];
    v7 = *(_OWORD *)&off_1802E1530;
    Microsoft::Diagnostics::Utils::Registry::SetString((__int64)v6[0], &v7, &v5);
    v3 = v8;
    if ( v8[3] >= (char *)8 )
      v3 = (char **)v8[0];
    *(_QWORD *)&v5 = v3;
    *((char **)&v5 + 1) = v8[2];
    v7 = v5;
    v5 = *(_OWORD *)&off_1802E1540;
    Microsoft::Diagnostics::Utils::Registry::SetString((__int64)v6[0], &v5, &v7);
    std::wstring::_Tidy_deallocate(v8);
    std::wstring::_Tidy_deallocate(Src);
  }
  else if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180333467);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v6);
}
