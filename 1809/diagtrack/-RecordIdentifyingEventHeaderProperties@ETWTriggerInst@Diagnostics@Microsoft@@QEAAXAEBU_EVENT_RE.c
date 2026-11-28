/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1801C5CC4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013E14 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800649B0 (--0-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800AD84C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     EtwGetTraitFromProviderTraits @ 0x1801C67DC (EtwGetTraitFromProviderTraits.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        char a4)
{
  char *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  char v11; // si
  _WORD *v12; // rdx
  unsigned __int64 v13; // r8
  __int64 v14; // r8
  const char *v15; // r9
  char *v16; // rcx
  void *v17; // rax
  void *v18; // rax
  _QWORD *v19; // rdx
  const void **v20; // rax
  const void *v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  char *v24; // rcx
  void *v25; // rax
  unsigned int v26; // ebx
  _QWORD *v27; // rax
  unsigned int v28; // ebx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  unsigned __int16 i; // bx
  __int64 v32; // rcx
  __int64 *CachedGroupInfo; // rax
  __int64 *v34; // rax
  __int64 v35; // rdx
  const struct _GUID *v36; // rax
  const struct _GUID *v37; // rax
  USHORT Size; // [rsp+28h] [rbp-69h] BYREF
  PVOID Trait[2]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v40; // [rsp+48h] [rbp-49h]
  __int64 v41; // [rsp+50h] [rbp-41h] BYREF
  std::_Ref_count_base *v42; // [rsp+58h] [rbp-39h]
  _QWORD Src[3]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v44; // [rsp+78h] [rbp-19h]
  __int64 v45; // [rsp+90h] [rbp-1h] BYREF
  std::_Ref_count_base *v46; // [rsp+98h] [rbp+7h]

  v40 = -2LL;
  v8 = (char *)this + 704;
  *((_OWORD *)this + 44) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 180) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 181) = *((unsigned __int8 *)a2 + 42);
  v9 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 91) = v9;
  *((_DWORD *)this + 194) = *((_DWORD *)a3 + 17) >> 4;
  v10 = *((_DWORD *)a3 + 17) >> 4;
  v11 = 0;
  if ( (v10 & 0x1000000) != 0 )
  {
    Size = 1;
  }
  else
  {
    if ( (v10 & 0x800000) == 0 )
      goto LABEL_6;
    Size = 257;
  }
  *((_WORD *)this + 22) = Size;
LABEL_6:
  if ( (v9 & 0x800000000000LL) != 0 )
  {
    Size = 257;
    *((_WORD *)this + 22) = 257;
  }
  if ( (v10 & 0x400000) != 0 )
  {
    Size = 1;
  }
  else if ( (v10 & 0x40000) != 0 )
  {
    Size = 257;
  }
  else
  {
    if ( (v10 & 0x200000) == 0 )
      goto LABEL_15;
    Size = 513;
  }
  *((_WORD *)this + 23) = Size;
LABEL_15:
  if ( (v10 & 0x8000) != 0 )
    *((_BYTE *)this + 48) = 3;
  if ( (v10 & 0x20000) != 0 )
    *((_BYTE *)this + 48) = 1;
  if ( (v10 & 0x2000000) != 0 )
    *((_BYTE *)this + 48) = 2;
  *((_BYTE *)this + 380) &= 0xFCu;
  *((_BYTE *)this + 380) |= (v10 >> 25) & 2 | ((v10 & 0x8000000) != 0);
  *((_BYTE *)this + 784) &= ~1u;
  *((_BYTE *)this + 784) |= (v10 & 0x100000) != 0;
  *((_BYTE *)this + 381) &= ~0x80u;
  *((_BYTE *)this + 381) |= (v10 >> 9) & 0x80;
  if ( *((_BYTE *)this + 737) == 1 )
  {
    v12 = *(_WORD **)a3;
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    std::wstring::assign((char *)this + 744, v12, v13);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v16 = (char *)this + 744;
    if ( *((_QWORD *)this + 96) >= 8uLL )
      v16 = (char *)*((_QWORD *)this + 93);
    v17 = (void *)*((_QWORD *)this + 95);
    Trait[0] = v16;
    Trait[1] = v17;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)Trait, v14, v15);
    v18 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, *((_QWORD *)a3 + 2));
    v19 = Src;
    if ( v44 >= 8 )
      v19 = (_QWORD *)Src[0];
  }
  else
  {
    v20 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v45, (__int64)v8, 0);
    v21 = v20;
    if ( (unsigned __int64)v20[3] >= 8 )
      v21 = *v20;
    std::wstring::assign((char *)this + 744, v21, (unsigned __int64)v20[2]);
    std::wstring::_Tidy_deallocate((__int64)&v45);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v24 = (char *)this + 744;
    if ( *((_QWORD *)this + 96) >= 8uLL )
      v24 = (char *)*((_QWORD *)this + 93);
    v25 = (void *)*((_QWORD *)this + 95);
    Trait[0] = v24;
    Trait[1] = v25;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)Trait, v22, v23);
    v26 = *((_DWORD *)this + 180);
    v27 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v27, v26);
    v28 = *((_DWORD *)this + 181);
    v29 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v29, v28);
    v19 = Src;
    if ( v44 >= 8 )
      v19 = (_QWORD *)Src[0];
  }
  std::wstring::assign((char *)this + 664, v19, Src[2]);
  std::wstring::_Tidy_deallocate((__int64)Src);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v32 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v32 + 2) == 12 )
    {
      Trait[0] = 0LL;
      Size = 0;
      EtwGetTraitFromProviderTraits(*(PVOID *)(v32 + 8), v30, Trait, &Size);
      if ( Trait[0] )
      {
        if ( Size == 16 )
        {
          CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                              (__int64)xmmword_180344F40,
                              &v45,
                              (__int128 *)Trait[0]);
          std::shared_ptr<Microsoft::Diagnostics::HttpConnection>::shared_ptr<Microsoft::Diagnostics::HttpConnection>(
            &v41,
            CachedGroupInfo);
          v35 = *v34;
          *v34 = *((_QWORD *)this + 43);
          *((_QWORD *)this + 43) = v35;
          v30 = v34[1];
          v34[1] = *((_QWORD *)this + 44);
          *((_QWORD *)this + 44) = v30;
          if ( v42 )
            std::_Ref_count_base::_Decref(v42);
          if ( v46 )
            std::_Ref_count_base::_Decref(v46);
        }
      }
    }
  }
  if ( (v10 & 0x80000) != 0
    || (v36 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        InlineIsEqualGUID(v36, &s_WindowsCoreTelemetryGroupId)) )
  {
    *((_BYTE *)this + 784) |= 2u;
  }
  if ( a4
    || (((_WORD)dword_18034508A - 2) & 0xFFFD) == 0
    && (v37 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        InlineIsEqualGUID(v37, &s_sevilleGroupId)) )
  {
    v11 = 2;
  }
  else if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
  {
    v11 = 1;
  }
  LOBYTE(Size) = 1;
  HIBYTE(Size) = v11;
  *(_WORD *)((char *)this + 49) = Size;
}
