/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18005C7E0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038B00 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180123424 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        char a4)
{
  unsigned int v8; // r15d
  __int64 v9; // rax
  unsigned __int16 v10; // r14
  void *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  const struct std::nothrow_t *v16; // rdx
  _BYTE *v17; // rcx
  void *v18; // rax
  void *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  const char *v22; // rbx
  __int64 v23; // rax
  unsigned __int16 *v24; // rdi
  unsigned __int16 *i; // rax
  __int64 v26; // rdx
  _QWORD *CachedGroupInfo; // rax
  __int64 v28; // rdx
  std::_Ref_count_base *v29; // rcx
  _DWORD *v30; // rax
  char v31; // bl
  _DWORD *v32; // rax
  const struct _GUID *v33; // rax
  __int16 v34; // [rsp+20h] [rbp-E0h]
  __int16 v35; // [rsp+20h] [rbp-E0h]
  __int16 v36; // [rsp+20h] [rbp-E0h]
  __m128i v37; // [rsp+30h] [rbp-D0h]
  __m128i v38; // [rsp+50h] [rbp-B0h]
  __m128i v39; // [rsp+60h] [rbp-A0h]
  __m128i v40; // [rsp+80h] [rbp-80h]
  __m128i v41; // [rsp+90h] [rbp-70h] BYREF
  __m128i v42; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v43; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v44; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v46; // [rsp+D8h] [rbp-28h]
  _QWORD v47[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  _QWORD Src[4]; // [rsp+110h] [rbp+10h] BYREF
  int v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  _BYTE *v53; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v54; // [rsp+158h] [rbp+58h]

  *((_OWORD *)this + 56) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 228) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 229) = *((unsigned __int8 *)a2 + 42);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 242) = *((_DWORD *)a3 + 17) >> 4;
  v8 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v8 & 0x1000000) != 0 )
  {
    v34 = 1;
  }
  else
  {
    if ( (v8 & 0x800000) == 0 )
      goto LABEL_6;
    v34 = 257;
  }
  *((_WORD *)this + 134) = v34;
LABEL_6:
  if ( (*((_QWORD *)this + 115) & 0x800000000000LL) != 0 )
    *((_WORD *)this + 134) = 257;
  if ( (v8 & 0x400000) != 0 )
  {
    v35 = 1;
  }
  else if ( (v8 & 0x40000) != 0 )
  {
    v35 = 257;
  }
  else
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_15;
    v35 = 513;
  }
  *((_WORD *)this + 135) = v35;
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
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(*(_QWORD *)a3 + 2 * v9) );
    v37.m128i_i64[1] = v9;
    v37.m128i_i64[0] = *(_QWORD *)a3;
    v41 = v37;
    std::wstring::assign<std::wstring_view,void>((void **)this + 117, &v41);
    std::wstring::wstring(Src, word_1802E8084);
    v10 = 0;
    v51 = 0x200000;
    v52 = 0LL;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    v11 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v11, *((void **)a3 + 2));
    v12 = Src;
    if ( Src[3] >= 8uLL )
      v12 = (_QWORD *)Src[0];
    v38.m128i_i64[0] = (__int64)v12;
    v38.m128i_i64[1] = Src[2];
    v42 = v38;
    std::wstring::assign<std::wstring_view,void>((void **)this + 107, &v42);
    v13 = Src;
  }
  else
  {
    v14 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v53, (__int64)this + 896, 0);
    v15 = v14[2];
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    v39.m128i_i64[0] = (__int64)v14;
    v39.m128i_i64[1] = v15;
    v43 = v39;
    std::wstring::assign<std::wstring_view,void>((void **)this + 117, &v43);
    if ( v54 >= 8 )
    {
      v16 = (const struct std::nothrow_t *)(2 * v54 + 2);
      v17 = v53;
      if ( (unsigned __int64)v16 >= 0x1000 )
      {
        v16 = (const struct std::nothrow_t *)(2 * v54 + 41);
        v17 = (_BYTE *)*((_QWORD *)v53 - 1);
        if ( (unsigned __int64)(v53 - v17 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v17, v16);
          __debugbreak();
        }
      }
      operator delete(v17, v16);
    }
    std::wstring::wstring(v47, word_1802E8084);
    v10 = 0;
    v48 = 0x200000;
    v49 = 0LL;
    Microsoft::Diagnostics::WideStringStream::AppendString(v47);
    v18 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v47, (void *)L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v18);
    v19 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v47, L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v19);
    v20 = v47;
    if ( v47[3] >= 8uLL )
      v20 = (_QWORD *)v47[0];
    v40.m128i_i64[0] = (__int64)v20;
    v40.m128i_i64[1] = v47[2];
    v44 = v40;
    std::wstring::assign<std::wstring_view,void>((void **)this + 107, &v44);
    v13 = v47;
  }
  std::wstring::_Tidy_deallocate(v13);
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v21 = *((_QWORD *)a2 + 11) + 16LL * v10;
      if ( *(_WORD *)(v21 + 2) == 12 )
      {
        v22 = *(const char **)(v21 + 8);
        v23 = *(unsigned __int16 *)v22;
        v24 = (unsigned __int16 *)&v22[v23];
        if ( (unsigned int)v23 >= 3 )
        {
          for ( i = (unsigned __int16 *)&v22[strnlen(v22 + 2, (unsigned int)(v23 - 3)) + 3];
                i < v24;
                i = (unsigned __int16 *)((char *)i + v26) )
          {
            v26 = *i;
            if ( (unsigned int)v26 < 3 )
              break;
            if ( *((_BYTE *)i + 2) == 1 && (unsigned __int16 *)((char *)i + v26) <= v24 )
            {
              if ( i != (unsigned __int16 *)-3LL && (_DWORD)v26 == 19 )
              {
                CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                    (__int64)qword_1803807D8,
                                    &v45,
                                    (unsigned __int16 *)((char *)i + 3));
                v28 = CachedGroupInfo[1];
                if ( v28 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
                  v28 = CachedGroupInfo[1];
                }
                *((_QWORD *)this + 67) = *CachedGroupInfo;
                v29 = (std::_Ref_count_base *)*((_QWORD *)this + 68);
                *((_QWORD *)this + 68) = v28;
                if ( v29 )
                  std::_Ref_count_base::_Decref(v29);
                if ( v46 )
                  std::_Ref_count_base::_Decref(v46);
              }
              break;
            }
          }
        }
      }
      ++v10;
    }
    while ( v10 < *((_WORD *)a2 + 42) );
  }
  if ( (v8 & 0x80000) != 0
    || (v30 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        *v30 == -941750982)
    && v30[1] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
    && v30[2] == *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4
    && v30[3] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4] )
  {
    *((_BYTE *)this + 976) |= 2u;
  }
  v31 = 0;
  if ( a4
    || (((_WORD)dword_180380946 - 2) & 0xFFFD) == 0
    && (v32 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        *v32 == 1411231377)
    && v32[1] == 1476906044
    && v32[2] == 1455580336
    && v32[3] == -388557284 )
  {
    v31 = 2;
  }
  else
  {
    v33 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this);
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v33) )
      v31 = 1;
  }
  LOBYTE(v36) = 1;
  HIBYTE(v36) = v31;
  *(_WORD *)((char *)this + 273) = v36;
}
