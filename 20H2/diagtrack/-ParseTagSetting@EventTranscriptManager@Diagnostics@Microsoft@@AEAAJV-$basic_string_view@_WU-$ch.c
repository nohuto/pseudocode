/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x18025FADC
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180262DC0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000D37C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18003B060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003B9D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180060600 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F0D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800F38C4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18024D4F0 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@$0A@@-$pair@V-.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x1802536D4 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180265D94 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rsi
  size_t v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  size_t v12; // r8
  void **v13; // rdx
  unsigned __int64 v14; // rbx
  void **v15; // rdx
  char **v16; // rax
  int v17; // ebx
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int128 *v23; // rax
  _DWORD v24[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A8h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-98h] BYREF
  size_t v28; // [rsp+80h] [rbp-88h]
  unsigned __int64 v29; // [rsp+88h] [rbp-80h]
  char *v30[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  int v32; // [rsp+B0h] [rbp-58h]
  __int128 v33; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v34; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v6 = a2[1];
  v7 = -1LL;
  v25 = *(_OWORD *)std::wstring_view::substr(a3, (__int64 *)&v26, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)Src, (__int64)&v25);
  std::string::string(&v33, "en-US", v8, v9);
  LOBYTE(v10) = 46;
  v11 = std::string::find(Src, v10, 0LL);
  if ( v11 != -1LL )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v30[0]) = 0;
    std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)Src, 0LL);
    v12 = v28;
    if ( v28 >= v11 )
      v12 = v11;
    v13 = Src;
    if ( v29 >= 0x10 )
      v13 = (void **)Src[0];
    std::string::assign(v30, v13, v12);
    std::string::operator=(&v33, (__int64)v30);
    std::string::_Tidy_deallocate(v30);
  }
  v24[0] = 0;
  v14 = v11 + 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v30[0]) = 0;
  std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)Src, v14);
  if ( v28 - v14 != -1LL )
    v7 = v28 - v14;
  v15 = Src;
  if ( v29 >= 0x10 )
    v15 = (void **)Src[0];
  std::string::assign(v30, (char *)v15 + v14, v7);
  v16 = v30;
  if ( si128.m128i_i64[1] >= 0x10uLL )
    v16 = (char **)v30[0];
  *(_QWORD *)&v26 = v16;
  *((_QWORD *)&v26 + 1) = si128.m128i_i64[0];
  v25 = v26;
  v17 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((void **)&v25, v24);
  std::string::_Tidy_deallocate(v30);
  if ( v17 >= 0 )
  {
    std::string::string((__int64)v30, (__int64)&v33);
    v19 = v24[0];
    v32 = v24[0];
    std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(a4, (__int64)v30);
    std::string::_Tidy_deallocate(v30);
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
    {
      v24[0] = v19;
      v23 = &v33;
      if ( v34 >= 0x10 )
        v23 = (__int128 *)v33;
      *(_QWORD *)&v26 = v23;
      *(_QWORD *)&v25 = *a2;
      WORD4(v25) = 2 * v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v20,
        byte_1803344E8,
        v21,
        v22,
        (__int64 *)&v25,
        (const wchar_t **)&v26,
        (__int64)v24);
    }
    std::string::_Tidy_deallocate((char **)&v33);
    std::string::_Tidy_deallocate((char **)Src);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3ED,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v17);
    std::string::_Tidy_deallocate((char **)&v33);
    std::string::_Tidy_deallocate((char **)Src);
    return (unsigned int)v17;
  }
}
