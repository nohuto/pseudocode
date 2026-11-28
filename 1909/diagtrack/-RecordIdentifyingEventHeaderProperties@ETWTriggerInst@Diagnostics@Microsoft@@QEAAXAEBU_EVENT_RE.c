/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1801CC224
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180014980 (--0-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$r.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18004F8D0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800633D0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800A4544 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801CC7AC (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     EtwGetTraitFromProviderTraits @ 0x1801CCDA0 (EtwGetTraitFromProviderTraits.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        bool a4)
{
  unsigned int v8; // edi
  _WORD *v9; // rdx
  unsigned __int64 v10; // r8
  char **v11; // rsi
  __int64 v12; // r8
  const char *v13; // r9
  char *v14; // rcx
  void *v15; // rax
  void *v16; // rax
  _QWORD *v17; // rdx
  const void **v18; // rax
  const void *v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  char *v22; // rcx
  void *v23; // rax
  _WORD *v24; // rax
  _WORD *v25; // rax
  __int64 v26; // rdx
  unsigned __int16 i; // si
  __int64 v28; // rcx
  __int64 *CachedGroupInfo; // rax
  __int64 *v30; // rax
  __int64 v31; // rdx
  const struct _GUID *v32; // rax
  USHORT Size[8]; // [rsp+20h] [rbp-69h] BYREF
  PVOID Trait[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v35; // [rsp+40h] [rbp-49h]
  __int64 v36; // [rsp+48h] [rbp-41h] BYREF
  std::_Ref_count_base *v37; // [rsp+50h] [rbp-39h]
  _QWORD Src[3]; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-19h]
  __int64 v40; // [rsp+88h] [rbp-1h] BYREF
  std::_Ref_count_base *v41; // [rsp+90h] [rbp+7h]

  v35 = -2LL;
  *((_OWORD *)this + 56) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 228) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 229) = *((unsigned __int8 *)a2 + 42);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 242) = *((_DWORD *)a3 + 17) >> 4;
  v8 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v8 & 0x1000000) != 0 )
  {
    Size[0] = 1;
  }
  else
  {
    if ( (v8 & 0x800000) == 0 )
      goto LABEL_6;
    Size[0] = 257;
  }
  *((_WORD *)this + 134) = Size[0];
LABEL_6:
  if ( (*((_QWORD *)this + 115) & 0x800000000000LL) != 0 )
  {
    Size[0] = 257;
    *((_WORD *)this + 134) = 257;
  }
  if ( (v8 & 0x400000) != 0 )
  {
    Size[0] = 1;
  }
  else if ( (v8 & 0x40000) != 0 )
  {
    Size[0] = 257;
  }
  else
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_15;
    Size[0] = 513;
  }
  *((_WORD *)this + 135) = Size[0];
LABEL_15:
  if ( (v8 & 0x8000) != 0 )
    *((_BYTE *)this + 272) = 3;
  if ( (v8 & 0x20000) != 0 )
    *((_BYTE *)this + 272) = 1;
  if ( (v8 & 0x2000000) != 0 )
    *((_BYTE *)this + 272) = 2;
  *((_BYTE *)this + 572) &= 0xFCu;
  *((_BYTE *)this + 572) |= (v8 >> 25) & 2 | ((v8 & 0x8000000) != 0);
  *((_BYTE *)this + 976) &= ~1u;
  *((_BYTE *)this + 976) |= (v8 & 0x100000) != 0;
  *((_BYTE *)this + 573) &= ~0x80u;
  *((_BYTE *)this + 573) |= (v8 >> 9) & 0x80;
  if ( *((_BYTE *)this + 929) == 1 )
  {
    v9 = *(_WORD **)a3;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = (char **)((char *)this + 936);
    std::wstring::assign((char *)this + 936, v9, v10);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v14 = (char *)this + 936;
    if ( *((_QWORD *)this + 120) >= 8uLL )
      v14 = *v11;
    v15 = (void *)*((_QWORD *)this + 119);
    Trait[0] = v14;
    Trait[1] = v15;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)Trait, v12, v13);
    v16 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v16, *((_QWORD *)a3 + 2));
    v17 = Src;
    if ( v39 >= 8 )
      v17 = (_QWORD *)Src[0];
  }
  else
  {
    v18 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v40, (__int64)this + 896, 0);
    v19 = v18;
    if ( (unsigned __int64)v18[3] >= 8 )
      v19 = *v18;
    std::wstring::assign((char *)this + 936, v19, (unsigned __int64)v18[2]);
    std::wstring::_Tidy_deallocate((__int64)&v40);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v22 = (char *)this + 936;
    if ( *((_QWORD *)this + 120) >= 8uLL )
      v22 = (char *)*((_QWORD *)this + 117);
    v23 = (void *)*((_QWORD *)this + 119);
    Trait[0] = v22;
    Trait[1] = v23;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)Trait, v20, v21);
    v24 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v24, *((_DWORD *)this + 228));
    v25 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v25, *((_DWORD *)this + 229));
    v17 = Src;
    if ( v39 >= 8 )
      v17 = (_QWORD *)Src[0];
  }
  std::wstring::assign((char *)this + 856, v17, Src[2]);
  std::wstring::_Tidy_deallocate((__int64)Src);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v28 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v28 + 2) == 12 )
    {
      Trait[0] = 0LL;
      Size[0] = 0;
      EtwGetTraitFromProviderTraits(*(PVOID *)(v28 + 8), v26, Trait, Size);
      if ( Trait[0] )
      {
        if ( Size[0] == 16 )
        {
          CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                              (__int64)xmmword_180386340,
                              &v40,
                              (__int128 *)Trait[0]);
          wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
            &v36,
            CachedGroupInfo);
          v31 = *v30;
          *v30 = *((_QWORD *)this + 67);
          *((_QWORD *)this + 67) = v31;
          v26 = v30[1];
          v30[1] = *((_QWORD *)this + 68);
          *((_QWORD *)this + 68) = v26;
          if ( v37 )
            std::_Ref_count_base::_Decref(v37);
          if ( v41 )
            std::_Ref_count_base::_Decref(v41);
        }
      }
    }
  }
  if ( (v8 & 0x80000) != 0
    || (v32 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        InlineIsEqualGUID(v32, &s_WindowsCoreTelemetryGroupId)) )
  {
    *((_BYTE *)this + 976) |= 2u;
  }
  Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, a4);
}
