/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18005E83C
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18003DCEC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18003E4A0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003E964 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18005F8F0 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005F940 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005FC10 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18005FCAC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180060970 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180075848 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800773B0 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800A6404 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char v4; // r12
  _QWORD *v5; // rbx
  unsigned int v6; // r14d
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // r13
  char *v11; // rax
  __int64 v12; // rcx
  signed __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rax
  _QWORD *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rdx
  void *v29; // rax
  char v30; // al
  char **v31; // rax
  char *v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // rdx
  void *v35; // rax
  char v36; // al
  unsigned int v37; // eax
  wil::details::in1diag3 *v38; // rcx
  __int64 v39; // rdx
  void *v40; // rax
  char v41; // al
  char **v42; // rcx
  unsigned int v43; // eax
  wil::details::in1diag3 *v44; // rcx
  __int64 v45; // rdx
  void *v46; // rax
  char v47; // al
  unsigned int v48; // eax
  __int64 v49; // rdx
  void *v50; // rax
  unsigned int v51; // eax
  unsigned int v52; // eax
  __int64 *CacheEntry; // rbx
  _QWORD *v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // rsi
  __int64 v57; // r14
  __int64 v58; // rax
  _QWORD *v59; // rcx
  __int64 v60; // r8
  unsigned __int64 v61; // rax
  char v62; // al
  __int64 v63; // rbx
  void *v64; // rsi
  std::_Ref_count_base *v65; // rcx
  void *Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v67[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v68[4]; // [rsp+40h] [rbp-C0h] BYREF
  std::_Mutex_base *v69; // [rsp+50h] [rbp-B0h]
  char v70; // [rsp+58h] [rbp-A8h]
  _BYTE v71[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v72; // [rsp+64h] [rbp-9Ch]
  __int64 v73; // [rsp+68h] [rbp-98h]
  __int64 v74; // [rsp+70h] [rbp-90h]
  void *v75; // [rsp+78h] [rbp-88h]
  __int64 v76; // [rsp+80h] [rbp-80h]
  __int64 v77; // [rsp+88h] [rbp-78h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h]
  _WORD v79[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  std::_Ref_count_base *v83[2]; // [rsp+C0h] [rbp-40h]
  char *v84[4]; // [rsp+D0h] [rbp-30h] BYREF
  void *v85[4]; // [rsp+F0h] [rbp-10h] BYREF
  void *v86[4]; // [rsp+110h] [rbp+10h] BYREF
  void *v87[4]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v88; // [rsp+150h] [rbp+50h]
  char *v89[4]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v69 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v4 = 1;
  v70 = 1;
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                + 48) )
    goto LABEL_77;
  v5 = (_QWORD *)((char *)a2 + 8);
  Src[0] = L"data";
  Src[1] = (void *)4;
  v6 = JsonBuilder::Find<>((char *)a2 + 8, 0LL, Src);
  Src[0] = (char *)a2 + 8;
  LODWORD(Src[1]) = v6;
  if ( !v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x117,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      (const char *)0x80070490LL,
      (int)Src[0]);
    __debugbreak();
  }
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v8 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
  if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
    v8 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
  if ( v8 )
  {
    v54 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v55 = *v54 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
    if ( *v54 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
      v55 = v54[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
    if ( !v55 )
    {
      v56 = (_QWORD *)((char *)this + 128);
      v57 = *((_QWORD *)this + 18);
      if ( *((_QWORD *)this + 19) >= 8uLL )
        v56 = (_QWORD *)*v56;
      v58 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
      v59 = (_QWORD *)(v58 + 16);
      if ( *(_QWORD *)(v58 + 40) >= 8uLL )
        v59 = (_QWORD *)*v59;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v59, *(_QWORD *)(v58 + 32), v56, v57) )
      {
        *(_QWORD *)v68 = L"AccountId";
        *(_QWORD *)&v68[2] = 9LL;
        JsonBuilder::find<>((char *)a2 + 8, v67, Src, v68);
        if ( !v67[2] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)Src[0]);
          __debugbreak();
        }
        v60 = **(_QWORD **)v67 + 4LL * (unsigned int)v67[2];
        if ( *(_BYTE *)(v60 + 7) == 0xF5 )
        {
          v61 = (unsigned __int64)*(unsigned int *)(v60 + 8) >> 1;
          *(_QWORD *)v68 = v60 + 4 * ((2 * (*(_DWORD *)(v60 + 4) & 0xFFFFFFuLL) + 15) >> 2);
          *(_QWORD *)&v68[2] = v61;
          v62 = 0;
        }
        else
        {
          memset(v68, 0, sizeof(v68));
          v62 = 1;
        }
        *(_OWORD *)Src = *(_OWORD *)v68;
        if ( v62 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)Src[0]);
          __debugbreak();
        }
        v68[0] = *((_DWORD *)a2 + 140);
        *(_QWORD *)&v68[2] = *((_QWORD *)a2 + 69);
        Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v67, v68);
        v63 = *(_QWORD *)v67;
        if ( *(_QWORD *)v67 != *((_QWORD *)this + 40) )
        {
          v64 = operator new(0x30uLL);
          *(_QWORD *)v67 = v64;
          *((_DWORD *)v64 + 2) = 1;
          *((_DWORD *)v64 + 3) = 1;
          *(_QWORD *)v64 = &std::_Ref_count_obj<std::wstring const>::`vftable';
          std::wstring::wstring((char **)v64 + 2, Src[0], (unsigned __int64)Src[1]);
          *(_OWORD *)Src = 0LL;
          std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
            Src,
            (__int64)v64 + 16,
            (__int64)v64);
          *(void **)(v63 + 120) = Src[0];
          v65 = *(std::_Ref_count_base **)(v63 + 128);
          *(void **)(v63 + 128) = Src[1];
          if ( v65 )
            std::_Ref_count_base::_Decref(v65);
        }
      }
    }
    goto LABEL_77;
  }
  v9 = (_QWORD *)((char *)this + 64);
  v10 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v11 = (char *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
               + 16);
  v12 = *((_QWORD *)v11 + 2);
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(char **)v11;
  if ( v12 == v10 )
  {
    if ( v12 )
    {
      v13 = v11 - (char *)v9;
      while ( *(_WORD *)((char *)v9 + v13) >= *(_WORD *)v9 && *(_WORD *)((char *)v9 + v13) <= *(_WORD *)v9 )
      {
        if ( v12 == 1 )
          goto LABEL_31;
        --v12;
        v9 = (_QWORD *)((char *)v9 + 2);
      }
      goto LABEL_17;
    }
LABEL_31:
    Src[0] = (void *)L"InstanceId";
    Src[1] = (void *)10;
    v21 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
    if ( !v21 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x121,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v21, v67) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x8007070CLL,
        (int)Src[0]);
      __debugbreak();
    }
    LODWORD(Src[0]) = v67[0];
    *(_QWORD *)v67 = L"ProcessStartKey";
    *(_QWORD *)&v67[2] = 15LL;
    v22 = JsonBuilder::Find<>(v5, v6, v67);
    if ( !v22 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x127,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v22, v67) )
    {
      Src[1] = *(void **)v67;
      Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v67, Src);
      if ( *(_QWORD *)v67 != *((_QWORD *)this + 40) )
        goto LABEL_77;
      v71[0] = 0;
      v73 = 0LL;
      v74 = 0LL;
      v76 = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      v80 = 0LL;
      v81 = 7LL;
      v79[0] = 0;
      v82 = 0LL;
      *(_OWORD *)v83 = 0LL;
      v72 = (int)Src[0];
      v75 = Src[1];
      Src[0] = (void *)L"SessionId";
      Src[1] = (void *)9;
      v23 = JsonBuilder::Find<>(v5, v6, Src);
      v24 = retaddr;
      if ( !v23 )
        goto LABEL_106;
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v23, v67) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x138,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      LODWORD(v73) = v67[0];
      Src[0] = (void *)L"SessionCreateTime";
      Src[1] = (void *)17;
      v25 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v25 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x13D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v25, v67) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x13E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      v74 = *(_QWORD *)v67;
      Src[0] = (void *)L"InstanceStartTime";
      Src[1] = (void *)17;
      v26 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v26 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x143,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v26, v67) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      v76 = *(_QWORD *)v67;
      Src[0] = (void *)L"CommandLine";
      Src[1] = (void *)11;
      v27 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v27 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x149,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      v28 = *v5 + 4LL * v27;
      if ( *(_BYTE *)(v28 + 7) == 0xF5 )
      {
        v29 = (void *)((unsigned __int64)*(unsigned int *)(v28 + 8) >> 1);
        Src[0] = (void *)(v28 + 4 * ((2 * (*(_DWORD *)(v28 + 4) & 0xFFFFFFuLL) + 15) >> 2));
        Src[1] = v29;
        v30 = 0;
      }
      else
      {
        Src[0] = 0LL;
        Src[1] = 0LL;
        v30 = 1;
      }
      if ( v30 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x14A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      v31 = std::wstring::wstring(v89, Src[0], (unsigned __int64)Src[1]);
      v32 = v31[2];
      if ( (unsigned __int64)v31[3] >= 8 )
        v31 = (char **)*v31;
      Src[0] = v31;
      Src[1] = v32;
      *(_OWORD *)v68 = *(_OWORD *)Src;
      HIDWORD(v73) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(v68);
      std::wstring::_Tidy_deallocate(v89);
      Src[0] = (void *)L"UserSid";
      Src[1] = (void *)7;
      v33 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v33 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x14F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      v34 = *v5 + 4LL * v33;
      if ( *(_BYTE *)(v34 + 7) == 0xF5 )
      {
        v35 = (void *)((unsigned __int64)*(unsigned int *)(v34 + 8) >> 1);
        Src[0] = (void *)(v34 + 4 * ((2 * (*(_DWORD *)(v34 + 4) & 0xFFFFFFuLL) + 15) >> 2));
        Src[1] = v35;
        v36 = 0;
      }
      else
      {
        Src[0] = 0LL;
        Src[1] = 0LL;
        v36 = 1;
      }
      if ( v36 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x150,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
      }
      else
      {
        std::wstring::wstring(v89, Src[0], (unsigned __int64)Src[1]);
        std::wstring::operator=(v79, v89);
        v85[2] = 0LL;
        v85[3] = (void *)7;
        LOWORD(v85[0]) = 0;
        v86[2] = 0LL;
        v86[3] = (void *)7;
        LOWORD(v86[0]) = 0;
        v87[2] = 0LL;
        v87[3] = (void *)7;
        LOWORD(v87[0]) = 0;
        v88 = 0LL;
        Src[0] = L"ImageFileName";
        Src[1] = (void *)13;
        v37 = JsonBuilder::Find<>(v5, v6, Src);
        v38 = retaddr;
        if ( v37 )
        {
          v39 = *v5 + 4LL * v37;
          if ( *(_BYTE *)(v39 + 7) == 0xF5 )
          {
            v40 = (void *)((unsigned __int64)*(unsigned int *)(v39 + 8) >> 1);
            Src[0] = (void *)(v39 + 4 * ((2 * (*(_DWORD *)(v39 + 4) & 0xFFFFFFuLL) + 15) >> 2));
            Src[1] = v40;
            v41 = 0;
          }
          else
          {
            Src[0] = 0LL;
            Src[1] = 0LL;
            v41 = 1;
          }
          if ( v41 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x15A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)Src[0]);
          }
          else
          {
            std::wstring::wstring(v84, Src[0], (unsigned __int64)Src[1]);
            Microsoft::Diagnostics::Utils::String::ToLowercase(v84);
            v42 = v84;
            if ( v84[3] >= (char *)8 )
              v42 = (char **)v84[0];
            Src[0] = v42;
            Src[1] = v84[2];
            *(_OWORD *)v68 = *(_OWORD *)Src;
            std::wstring::assign<std::wstring_view,void>(v85, (__m128i *)v68);
            Src[0] = L"PackageName";
            Src[1] = (void *)11;
            v43 = JsonBuilder::Find<>(v5, v6, Src);
            v44 = retaddr;
            if ( v43 )
            {
              v45 = *v5 + 4LL * v43;
              if ( *(_BYTE *)(v45 + 7) == 0xF5 )
              {
                v46 = (void *)((unsigned __int64)*(unsigned int *)(v45 + 8) >> 1);
                Src[0] = (void *)(v45 + 4 * ((2 * (*(_DWORD *)(v45 + 4) & 0xFFFFFFuLL) + 15) >> 2));
                Src[1] = v46;
                v47 = 0;
              }
              else
              {
                Src[0] = 0LL;
                Src[1] = 0LL;
                v47 = 1;
              }
              if ( v47 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x162,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x8007070CLL,
                  (int)Src[0]);
                __debugbreak();
              }
              *(void **)v67 = Src[0];
              *(void **)&v67[2] = Src[1];
              *(_OWORD *)v68 = *(_OWORD *)v67;
              std::wstring::assign<std::wstring_view,void>(v86, (__m128i *)v68);
              Src[0] = (void *)L"PRAID";
              Src[1] = (void *)5;
              v48 = JsonBuilder::Find<>(v5, v6, Src);
              if ( !v48 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x167,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x80070490LL,
                  (int)Src[0]);
                __debugbreak();
              }
              v49 = *v5 + 4LL * v48;
              if ( *(_BYTE *)(v49 + 7) == 0xF5 )
              {
                v50 = (void *)((unsigned __int64)*(unsigned int *)(v49 + 8) >> 1);
                Src[0] = (void *)(v49 + 4 * ((2 * (*(_DWORD *)(v49 + 4) & 0xFFFFFFuLL) + 15) >> 2));
                Src[1] = v50;
                v4 = 0;
LABEL_65:
                if ( v4 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x168,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x8007070CLL,
                    (int)Src[0]);
                  __debugbreak();
                }
                *(void **)v67 = Src[0];
                *(void **)&v67[2] = Src[1];
                *(_OWORD *)v68 = *(_OWORD *)v67;
                std::wstring::assign<std::wstring_view,void>(v87, (__m128i *)v68);
                Src[0] = (void *)L"ImageChecksum";
                Src[1] = (void *)13;
                v51 = JsonBuilder::Find<>(v5, v6, Src);
                if ( !v51 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x16D,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x80070490LL,
                    (int)Src[0]);
                  __debugbreak();
                }
                if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v51, v67) )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x16E,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x8007070CLL,
                    (int)Src[0]);
                  __debugbreak();
                }
                LODWORD(v88) = v67[0];
                Src[0] = (void *)L"ImageTimeDateStamp";
                Src[1] = (void *)18;
                v52 = JsonBuilder::Find<>(v5, v6, Src);
                if ( !v52 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x173,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x80070490LL,
                    (int)Src[0]);
                  __debugbreak();
                }
                if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v52, v67) )
                {
                  HIDWORD(v88) = v67[0];
                  CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry(
                                 (_QWORD *)this + 21,
                                 Src,
                                 (__int64 *)v85);
                  if ( &v77 != CacheEntry )
                  {
                    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64)&v77);
                    v77 = *CacheEntry;
                    *CacheEntry = 0LL;
                    v78 = CacheEntry[1];
                    CacheEntry[1] = 0LL;
                  }
                  if ( Src[0] )
                    Microsoft::Diagnostics::AppIdCache::Dereference((_QWORD *)Src[0], (__int64)Src[1]);
                  Microsoft::Diagnostics::AppIdMetadata::AddProcess(this, v67, v71);
                  std::wstring::_Tidy_deallocate(v84);
                  std::wstring::_Tidy_deallocate(v87);
                  std::wstring::_Tidy_deallocate(v86);
                  std::wstring::_Tidy_deallocate(v85);
                  std::wstring::_Tidy_deallocate(v89);
                  if ( v83[1] )
                    std::_Ref_count_base::_Decref(v83[1]);
                  std::wstring::_Tidy_deallocate(v79);
                  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64)&v77);
                  goto LABEL_77;
                }
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x174,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x8007070CLL,
                  (int)Src[0]);
                goto LABEL_126;
              }
LABEL_103:
              Src[0] = 0LL;
              Src[1] = 0LL;
              goto LABEL_65;
            }
          }
          wil::details::in1diag3::Throw_Hr(
            v44,
            (void *)0x161,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)Src[0]);
          __debugbreak();
        }
      }
      wil::details::in1diag3::Throw_Hr(
        v38,
        (void *)0x159,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x128,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      (const char *)0x8007070CLL,
      (int)Src[0]);
    goto LABEL_103;
  }
LABEL_17:
  v14 = *((_QWORD *)this + 14);
  v15 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
  v16 = (_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v15 + 40) >= 8uLL )
    v16 = (_QWORD *)*v16;
  if ( *(_QWORD *)(v15 + 32) == v14 && !(unsigned int)std::_WChar_traits<wchar_t>::compare(v16) )
  {
    Src[0] = (void *)L"AppStateChange";
    Src[1] = (void *)14;
    v17 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
    if ( !v17 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v17, v67) )
    {
      if ( v67[0] != 3 )
        goto LABEL_77;
      Src[0] = (void *)L"InstanceId";
      Src[1] = (void *)10;
      v18 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
      v19 = retaddr;
      if ( v18 )
      {
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v18, v67) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x18C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)Src[0]);
          __debugbreak();
        }
        v68[0] = v67[0];
        Src[0] = (void *)L"ProcessStartKey";
        Src[1] = (void *)15;
        v20 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
        if ( !v20 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x191,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)Src[0]);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v20, v67) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x192,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)Src[0]);
          __debugbreak();
        }
        *(_QWORD *)&v68[2] = *(_QWORD *)v67;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v67, v68);
        if ( *(_QWORD *)v67 != *((_QWORD *)this + 40) && !*(_BYTE *)(*(_QWORD *)v67 + 24LL) )
          Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this);
        goto LABEL_77;
      }
LABEL_126:
      wil::details::in1diag3::Throw_Hr(
        v19,
        (void *)0x18B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x183,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      (const char *)0x8007070CLL,
      (int)Src[0]);
LABEL_106:
    wil::details::in1diag3::Throw_Hr(
      v24,
      (void *)0x137,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      (const char *)0x80070490LL,
      (int)Src[0]);
    __debugbreak();
  }
LABEL_77:
  std::_Mutex_base::unlock(v69);
}
