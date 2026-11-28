/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180171868
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800515B0 (--0-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180087C14 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015F82C (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     EtwGetTraitFromProviderTraits @ 0x180172230 (EtwGetTraitFromProviderTraits.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        char a4)
{
  char *v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  char v10; // si
  const unsigned __int16 *v11; // r15
  char *v12; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // r8
  _QWORD *v16; // rbx
  unsigned int v17; // ebx
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  unsigned int v19; // ebx
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  __int64 v21; // rdx
  unsigned __int16 i; // bx
  __int64 v23; // rcx
  __int64 *CachedGroupInfo; // rax
  __int64 *v25; // rax
  __int64 v26; // rdx
  const struct _GUID *v27; // rax
  const struct _GUID *v28; // rax
  USHORT Size; // [rsp+28h] [rbp-59h] BYREF
  char v30; // [rsp+2Ch] [rbp-55h]
  PVOID Trait; // [rsp+30h] [rbp-51h] BYREF
  __int64 v32; // [rsp+38h] [rbp-49h] BYREF
  std::_Ref_count_base *v33; // [rsp+40h] [rbp-41h]
  __int64 v34; // [rsp+58h] [rbp-29h]
  __int64 v35; // [rsp+60h] [rbp-21h] BYREF
  std::_Ref_count_base *v36; // [rsp+68h] [rbp-19h]
  _BYTE v37[48]; // [rsp+70h] [rbp-11h] BYREF

  v34 = -2LL;
  v30 = a4;
  v7 = (char *)this + 608;
  *((_OWORD *)this + 38) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 156) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 157) = *((unsigned __int8 *)a2 + 42);
  v8 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 79) = v8;
  *((_DWORD *)this + 170) = *((_DWORD *)a3 + 17) >> 4;
  v9 = *((_DWORD *)a3 + 17) >> 4;
  v10 = 0;
  if ( (v9 & 0x1000000) != 0 )
  {
    Size = 1;
  }
  else
  {
    if ( (v9 & 0x800000) == 0 )
      goto LABEL_6;
    Size = 257;
  }
  *((_WORD *)this + 22) = Size;
LABEL_6:
  if ( (v8 & 0x800000000000LL) != 0 )
  {
    Size = 257;
    *((_WORD *)this + 22) = 257;
  }
  if ( (v9 & 0x400000) != 0 )
  {
    Size = 1;
  }
  else if ( (v9 & 0x40000) != 0 )
  {
    Size = 257;
  }
  else
  {
    if ( (v9 & 0x200000) == 0 )
      goto LABEL_15;
    Size = 513;
  }
  *((_WORD *)this + 23) = Size;
LABEL_15:
  if ( (v9 & 0x8000) != 0 )
    *((_BYTE *)this + 48) = 3;
  if ( (v9 & 0x20000) != 0 )
    *((_BYTE *)this + 48) = 1;
  if ( (v9 & 0x2000000) != 0 )
    *((_BYTE *)this + 48) = 2;
  *((_BYTE *)this + 380) &= 0xFCu;
  *((_BYTE *)this + 380) |= (v9 >> 25) & 2 | ((v9 & 0x8000000) != 0);
  *((_BYTE *)this + 688) &= ~1u;
  *((_BYTE *)this + 688) |= (v9 & 0x100000) != 0;
  *((_BYTE *)this + 382) &= ~1u;
  *((_BYTE *)this + 382) |= BYTE2(v9) & 1;
  v11 = (const unsigned __int16 *)((char *)this + 648);
  if ( *((_BYTE *)this + 641) == 1 )
  {
    v12 = std::wstring::wstring((char *)&v32, *(_WORD **)a3);
    std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 648), (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v12);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v37);
    if ( *((_QWORD *)this + 84) >= 8uLL )
      v11 = *(const unsigned __int16 **)v11;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v37,
      v11,
      *((_QWORD *)this + 83));
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v37,
                 L".",
                 1uLL);
    v14 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, v14, v15);
    std::wstring::operator=((_OWORD *)this + 36, (__int64)v37);
  }
  else
  {
    v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v32, (__int64)v7, 0);
    std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 648), (__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v16);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v37);
    if ( *((_QWORD *)this + 84) >= 8uLL )
      v11 = *(const unsigned __int16 **)v11;
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v37,
      v11,
      *((_QWORD *)this + 83));
    v17 = *((_DWORD *)this + 156);
    v18 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v37,
            L".",
            1uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, v17);
    v19 = *((_DWORD *)this + 157);
    v20 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v37,
            L"_",
            1uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, v19);
    std::wstring::operator=((_OWORD *)this + 36, (__int64)v37);
  }
  std::wstring::_Tidy_deallocate((__int64)v37);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v23 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v23 + 2) == 12 )
    {
      Trait = 0LL;
      Size = 0;
      EtwGetTraitFromProviderTraits(*(PVOID *)(v23 + 8), v21, &Trait, &Size);
      if ( Trait )
      {
        if ( Size == 16 )
        {
          CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                              (__int64)xmmword_1802D67E0,
                              &v32,
                              (__int128 *)Trait);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(
            &v35,
            CachedGroupInfo);
          v26 = *v25;
          *v25 = *((_QWORD *)this + 43);
          *((_QWORD *)this + 43) = v26;
          v21 = v25[1];
          v25[1] = *((_QWORD *)this + 44);
          *((_QWORD *)this + 44) = v21;
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
          if ( v33 )
            std::_Ref_count_base::_Decref(v33);
        }
      }
    }
  }
  if ( (v9 & 0x80000) != 0
    || (v27 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this),
        InlineIsEqualGUID(v27, &s_WindowsCoreTelemetryGroupId)) )
  {
    *((_BYTE *)this + 688) |= 2u;
  }
  if ( v30
    || ((WORD1(qword_1802D6910) - 2) & 0xFFFD) == 0
    && (v28 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 48LL))(this),
        InlineIsEqualGUID(v28, &s_sevilleGroupId)) )
  {
    v10 = 2;
  }
  else if ( !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(this) )
  {
    v10 = 1;
  }
  LOBYTE(Size) = 1;
  HIBYTE(Size) = v10;
  *(_WORD *)((char *)this + 49) = Size;
}
