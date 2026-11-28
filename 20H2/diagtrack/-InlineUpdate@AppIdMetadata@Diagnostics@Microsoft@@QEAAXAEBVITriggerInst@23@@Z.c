/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180034CCC
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180021938 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180036330 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180036410 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800368D4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180036C74 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180036D70 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180037040 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800370DC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180039044 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180039EB0 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800C9760 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800CA554 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  _QWORD *v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rax
  _QWORD *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  wil::details::in1diag3 *v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rdx
  void *v30; // rax
  char v31; // al
  _QWORD *v32; // rax
  void *v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rdx
  void *v36; // rax
  char v37; // al
  unsigned int v38; // eax
  wil::details::in1diag3 *v39; // rcx
  __int64 v40; // rdx
  void *v41; // rax
  char v42; // al
  _QWORD *v43; // rcx
  unsigned int v44; // eax
  wil::details::in1diag3 *v45; // rcx
  __int64 v46; // rdx
  void *v47; // rax
  char v48; // al
  unsigned int v49; // eax
  __int64 v50; // rdx
  void *v51; // rax
  unsigned int v52; // eax
  unsigned int v53; // eax
  __int64 *CacheEntry; // rbx
  _QWORD *v55; // rax
  __int64 v56; // rcx
  _QWORD *v57; // rsi
  __int64 v58; // r14
  __int64 v59; // rax
  _QWORD *v60; // rcx
  __int64 v61; // r8
  unsigned __int64 v62; // rax
  char v63; // al
  __int64 v64; // rbx
  _DWORD *v65; // rsi
  std::_Ref_count_base *v66; // rcx
  void *Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v68[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v69[4]; // [rsp+40h] [rbp-C0h] BYREF
  std::_Mutex_base *v70; // [rsp+50h] [rbp-B0h]
  char v71; // [rsp+58h] [rbp-A8h]
  _BYTE v72[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v73; // [rsp+64h] [rbp-9Ch]
  __int64 v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  void *v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h]
  __int64 v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h]
  _WORD v80[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-58h]
  __int64 v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  std::_Ref_count_base *v84[2]; // [rsp+C0h] [rbp-40h]
  _QWORD v85[4]; // [rsp+D0h] [rbp-30h] BYREF
  void *v86[4]; // [rsp+F0h] [rbp-10h] BYREF
  void *v87[4]; // [rsp+110h] [rbp+10h] BYREF
  void *v88[4]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v89; // [rsp+150h] [rbp+50h]
  _BYTE v90[32]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v70 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v4 = 1;
  v71 = 1;
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                + 48) )
    goto LABEL_79;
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
    v55 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v56 = *v55 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
    if ( *v55 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
      v56 = v55[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
    if ( !v56 )
    {
      v57 = (_QWORD *)((char *)this + 128);
      v58 = *((_QWORD *)this + 18);
      if ( *((_QWORD *)this + 19) >= 8uLL )
        v57 = (_QWORD *)*v57;
      v59 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
      v60 = (_QWORD *)(v59 + 16);
      if ( *(_QWORD *)(v59 + 40) >= 8uLL )
        v60 = (_QWORD *)*v60;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v60, *(_QWORD *)(v59 + 32), v57, v58) )
      {
        *(_QWORD *)v69 = L"AccountId";
        *(_QWORD *)&v69[2] = 9LL;
        JsonBuilder::find<>((char *)a2 + 8, v68, Src, v69);
        if ( !v68[2] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)Src[0]);
          __debugbreak();
        }
        v61 = **(_QWORD **)v68 + 4LL * (unsigned int)v68[2];
        if ( *(_BYTE *)(v61 + 7) == 0xF5 )
        {
          v62 = (unsigned __int64)*(unsigned int *)(v61 + 8) >> 1;
          *(_QWORD *)v69 = v61 + 4 * ((2 * (*(_DWORD *)(v61 + 4) & 0xFFFFFFuLL) + 15) >> 2);
          *(_QWORD *)&v69[2] = v62;
          v63 = 0;
        }
        else
        {
          memset(v69, 0, sizeof(v69));
          v63 = 1;
        }
        *(_OWORD *)Src = *(_OWORD *)v69;
        if ( v63 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)Src[0]);
          __debugbreak();
        }
        v69[0] = *((_DWORD *)a2 + 140);
        *(_QWORD *)&v69[2] = *((_QWORD *)a2 + 69);
        Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v68, v69);
        v64 = *(_QWORD *)v68;
        if ( *(_QWORD *)v68 != *((_QWORD *)this + 40) )
        {
          v65 = operator new(0x30uLL);
          *(_QWORD *)v68 = v65;
          v65[2] = 1;
          v65[3] = 1;
          *(_QWORD *)v65 = &std::_Ref_count_obj<std::wstring const>::`vftable';
          std::wstring::wstring(v65 + 4, Src[0]);
          *(_OWORD *)Src = 0LL;
          std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
            Src,
            (__int64)(v65 + 4),
            (__int64)v65);
          *(void **)(v64 + 120) = Src[0];
          v66 = *(std::_Ref_count_base **)(v64 + 128);
          *(void **)(v64 + 128) = Src[1];
          if ( v66 )
            std::_Ref_count_base::_Decref(v66);
        }
      }
    }
    goto LABEL_79;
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
          goto LABEL_33;
        --v12;
        v9 = (_QWORD *)((char *)v9 + 2);
      }
      goto LABEL_17;
    }
LABEL_33:
    Src[0] = (void *)L"InstanceId";
    Src[1] = (void *)10;
    v22 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
    if ( !v22 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x121,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v22, v68) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x8007070CLL,
        (int)Src[0]);
      __debugbreak();
    }
    LODWORD(Src[0]) = v68[0];
    *(_QWORD *)v68 = L"ProcessStartKey";
    *(_QWORD *)&v68[2] = 15LL;
    v23 = JsonBuilder::Find<>(v5, v6, v68);
    if ( !v23 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x127,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v23, v68) )
    {
      Src[1] = *(void **)v68;
      Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v68, Src);
      if ( *(_QWORD *)v68 != *((_QWORD *)this + 40) )
        goto LABEL_79;
      v72[0] = 0;
      v74 = 0LL;
      v75 = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      v79 = 0LL;
      v81 = 0LL;
      v82 = 7LL;
      v80[0] = 0;
      v83 = 0LL;
      *(_OWORD *)v84 = 0LL;
      v73 = (int)Src[0];
      v76 = Src[1];
      Src[0] = (void *)L"SessionId";
      Src[1] = (void *)9;
      v24 = JsonBuilder::Find<>(v5, v6, Src);
      v25 = retaddr;
      if ( !v24 )
        goto LABEL_108;
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v24, v68) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x138,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      LODWORD(v74) = v68[0];
      Src[0] = (void *)L"SessionCreateTime";
      Src[1] = (void *)17;
      v26 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v26 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x13D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v26, v68) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x13E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      v75 = *(_QWORD *)v68;
      Src[0] = (void *)L"InstanceStartTime";
      Src[1] = (void *)17;
      v27 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v27 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x143,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v27, v68) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      v77 = *(_QWORD *)v68;
      Src[0] = (void *)L"CommandLine";
      Src[1] = (void *)11;
      v28 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v28 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x149,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      v29 = *v5 + 4LL * v28;
      if ( *(_BYTE *)(v29 + 7) == 0xF5 )
      {
        v30 = (void *)((unsigned __int64)*(unsigned int *)(v29 + 8) >> 1);
        Src[0] = (void *)(v29 + 4 * ((2 * (*(_DWORD *)(v29 + 4) & 0xFFFFFFuLL) + 15) >> 2));
        Src[1] = v30;
        v31 = 0;
      }
      else
      {
        Src[0] = 0LL;
        Src[1] = 0LL;
        v31 = 1;
      }
      if ( v31 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x14A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x8007070CLL,
          (int)Src[0]);
        __debugbreak();
      }
      v32 = (_QWORD *)std::wstring::wstring(v90, Src[0]);
      v33 = (void *)v32[2];
      if ( v32[3] >= 8uLL )
        v32 = (_QWORD *)*v32;
      Src[0] = v32;
      Src[1] = v33;
      *(_OWORD *)v69 = *(_OWORD *)Src;
      HIDWORD(v74) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(v69);
      std::wstring::_Tidy_deallocate(v90);
      Src[0] = (void *)L"UserSid";
      Src[1] = (void *)7;
      v34 = JsonBuilder::Find<>(v5, v6, Src);
      if ( !v34 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x14F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          (int)Src[0]);
        __debugbreak();
      }
      v35 = *v5 + 4LL * v34;
      if ( *(_BYTE *)(v35 + 7) == 0xF5 )
      {
        v36 = (void *)((unsigned __int64)*(unsigned int *)(v35 + 8) >> 1);
        Src[0] = (void *)(v35 + 4 * ((2 * (*(_DWORD *)(v35 + 4) & 0xFFFFFFuLL) + 15) >> 2));
        Src[1] = v36;
        v37 = 0;
      }
      else
      {
        Src[0] = 0LL;
        Src[1] = 0LL;
        v37 = 1;
      }
      if ( v37 )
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
        std::wstring::wstring(v90, Src[0]);
        std::wstring::operator=(v80, v90);
        v86[2] = 0LL;
        v86[3] = (void *)7;
        LOWORD(v86[0]) = 0;
        v87[2] = 0LL;
        v87[3] = (void *)7;
        LOWORD(v87[0]) = 0;
        v88[2] = 0LL;
        v88[3] = (void *)7;
        LOWORD(v88[0]) = 0;
        v89 = 0LL;
        Src[0] = L"ImageFileName";
        Src[1] = (void *)13;
        v38 = JsonBuilder::Find<>(v5, v6, Src);
        v39 = retaddr;
        if ( v38 )
        {
          v40 = *v5 + 4LL * v38;
          if ( *(_BYTE *)(v40 + 7) == 0xF5 )
          {
            v41 = (void *)((unsigned __int64)*(unsigned int *)(v40 + 8) >> 1);
            Src[0] = (void *)(v40 + 4 * ((2 * (*(_DWORD *)(v40 + 4) & 0xFFFFFFuLL) + 15) >> 2));
            Src[1] = v41;
            v42 = 0;
          }
          else
          {
            Src[0] = 0LL;
            Src[1] = 0LL;
            v42 = 1;
          }
          if ( v42 )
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
            std::wstring::wstring(v85, Src[0]);
            Microsoft::Diagnostics::Utils::String::ToLowercase(v85);
            v43 = v85;
            if ( v85[3] >= 8uLL )
              v43 = (_QWORD *)v85[0];
            Src[0] = v43;
            Src[1] = (void *)v85[2];
            *(_OWORD *)v69 = *(_OWORD *)Src;
            std::wstring::assign<std::wstring_view,void>(v86, (__m128i *)v69);
            Src[0] = L"PackageName";
            Src[1] = (void *)11;
            v44 = JsonBuilder::Find<>(v5, v6, Src);
            v45 = retaddr;
            if ( v44 )
            {
              v46 = *v5 + 4LL * v44;
              if ( *(_BYTE *)(v46 + 7) == 0xF5 )
              {
                v47 = (void *)((unsigned __int64)*(unsigned int *)(v46 + 8) >> 1);
                Src[0] = (void *)(v46 + 4 * ((2 * (*(_DWORD *)(v46 + 4) & 0xFFFFFFuLL) + 15) >> 2));
                Src[1] = v47;
                v48 = 0;
              }
              else
              {
                Src[0] = 0LL;
                Src[1] = 0LL;
                v48 = 1;
              }
              if ( v48 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x162,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x8007070CLL,
                  (int)Src[0]);
                __debugbreak();
              }
              *(void **)v68 = Src[0];
              *(void **)&v68[2] = Src[1];
              *(_OWORD *)v69 = *(_OWORD *)v68;
              std::wstring::assign<std::wstring_view,void>(v87, (__m128i *)v69);
              Src[0] = (void *)L"PRAID";
              Src[1] = (void *)5;
              v49 = JsonBuilder::Find<>(v5, v6, Src);
              if ( !v49 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x167,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x80070490LL,
                  (int)Src[0]);
                __debugbreak();
              }
              v50 = *v5 + 4LL * v49;
              if ( *(_BYTE *)(v50 + 7) == 0xF5 )
              {
                v51 = (void *)((unsigned __int64)*(unsigned int *)(v50 + 8) >> 1);
                Src[0] = (void *)(v50 + 4 * ((2 * (*(_DWORD *)(v50 + 4) & 0xFFFFFFuLL) + 15) >> 2));
                Src[1] = v51;
                v4 = 0;
LABEL_67:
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
                *(void **)v68 = Src[0];
                *(void **)&v68[2] = Src[1];
                *(_OWORD *)v69 = *(_OWORD *)v68;
                std::wstring::assign<std::wstring_view,void>(v88, (__m128i *)v69);
                Src[0] = (void *)L"ImageChecksum";
                Src[1] = (void *)13;
                v52 = JsonBuilder::Find<>(v5, v6, Src);
                if ( !v52 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x16D,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x80070490LL,
                    (int)Src[0]);
                  __debugbreak();
                }
                if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v52, v68) )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x16E,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x8007070CLL,
                    (int)Src[0]);
                  __debugbreak();
                }
                LODWORD(v89) = v68[0];
                Src[0] = (void *)L"ImageTimeDateStamp";
                Src[1] = (void *)18;
                v53 = JsonBuilder::Find<>(v5, v6, Src);
                if ( !v53 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x173,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                    (const char *)0x80070490LL,
                    (int)Src[0]);
                  __debugbreak();
                }
                if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v53, v68) )
                {
                  HIDWORD(v89) = v68[0];
                  CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(
                                            (char *)this + 168,
                                            Src,
                                            v86);
                  if ( &v78 != CacheEntry )
                  {
                    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v78);
                    v78 = *CacheEntry;
                    *CacheEntry = 0LL;
                    v79 = CacheEntry[1];
                    CacheEntry[1] = 0LL;
                  }
                  if ( Src[0] )
                    Microsoft::Diagnostics::AppIdCache::Dereference(Src[0], Src[1]);
                  Microsoft::Diagnostics::AppIdMetadata::AddProcess(this, v68, v72);
                  std::wstring::_Tidy_deallocate(v85);
                  std::wstring::_Tidy_deallocate(v88);
                  std::wstring::_Tidy_deallocate(v87);
                  std::wstring::_Tidy_deallocate(v86);
                  std::wstring::_Tidy_deallocate(v90);
                  if ( v84[1] )
                    std::_Ref_count_base::_Decref(v84[1]);
                  std::wstring::_Tidy_deallocate(v80);
                  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v78);
                  goto LABEL_79;
                }
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x174,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x8007070CLL,
                  (int)Src[0]);
                goto LABEL_128;
              }
LABEL_105:
              Src[0] = 0LL;
              Src[1] = 0LL;
              goto LABEL_67;
            }
          }
          wil::details::in1diag3::Throw_Hr(
            v45,
            (void *)0x161,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)Src[0]);
          __debugbreak();
        }
      }
      wil::details::in1diag3::Throw_Hr(
        v39,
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
    goto LABEL_105;
  }
LABEL_17:
  v14 = (_QWORD *)((char *)this + 96);
  v15 = *((_QWORD *)this + 14);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v14 = (_QWORD *)*v14;
  v16 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
  v17 = (_QWORD *)(v16 + 16);
  if ( *(_QWORD *)(v16 + 40) >= 8uLL )
    v17 = (_QWORD *)*v17;
  if ( *(_QWORD *)(v16 + 32) == v15 && !(unsigned int)std::_WChar_traits<wchar_t>::compare(v17, v14) )
  {
    Src[0] = (void *)L"AppStateChange";
    Src[1] = (void *)14;
    v18 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
    if ( !v18 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)Src[0]);
      __debugbreak();
    }
    if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v18, v68) )
    {
      if ( v68[0] != 3 )
        goto LABEL_79;
      Src[0] = (void *)L"InstanceId";
      Src[1] = (void *)10;
      v19 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
      v20 = retaddr;
      if ( v19 )
      {
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v19, v68) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x18C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)Src[0]);
          __debugbreak();
        }
        v69[0] = v68[0];
        Src[0] = (void *)L"ProcessStartKey";
        Src[1] = (void *)15;
        v21 = JsonBuilder::Find<>((char *)a2 + 8, v6, Src);
        if ( !v21 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x191,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)Src[0]);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v5 + 4LL * v21, v68) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x192,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)Src[0]);
          __debugbreak();
        }
        *(_QWORD *)&v69[2] = *(_QWORD *)v68;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v68, v69);
        if ( *(_QWORD *)v68 != *((_QWORD *)this + 40) && !*(_BYTE *)(*(_QWORD *)v68 + 24LL) )
          Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this);
        goto LABEL_79;
      }
LABEL_128:
      wil::details::in1diag3::Throw_Hr(
        v20,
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
LABEL_108:
    wil::details::in1diag3::Throw_Hr(
      v25,
      (void *)0x137,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      (const char *)0x80070490LL,
      (int)Src[0]);
    __debugbreak();
  }
LABEL_79:
  std::_Mutex_base::unlock(v70);
}
