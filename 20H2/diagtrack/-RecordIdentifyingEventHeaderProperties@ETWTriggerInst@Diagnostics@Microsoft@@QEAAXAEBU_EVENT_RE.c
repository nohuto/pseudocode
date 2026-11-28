/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18022FFF0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18006BA10 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180111354 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  _QWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  unsigned __int16 v15; // r14
  __int64 v16; // rax
  unsigned __int64 *v17; // rax
  char **v18; // rax
  char **v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  const struct std::nothrow_t *v25; // rdx
  _BYTE *v26; // rcx
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rax
  unsigned __int64 *v30; // rax
  __int64 v31; // r8
  unsigned __int64 *v32; // rax
  __int64 v33; // r8
  char **v34; // rax
  __int64 v35; // rax
  const char *v36; // rbx
  __int64 v37; // rax
  unsigned __int16 *v38; // rdi
  unsigned __int16 *i; // rax
  __int64 v40; // rdx
  _QWORD *CachedGroupInfo; // rax
  __int64 v42; // rdx
  std::_Ref_count_base *v43; // rcx
  _DWORD *v44; // rax
  char v45; // bl
  _DWORD *v46; // rax
  const struct _GUID *v47; // rax
  __int16 v48; // [rsp+20h] [rbp-E0h]
  __int16 v49; // [rsp+20h] [rbp-E0h]
  __int16 v50; // [rsp+20h] [rbp-E0h]
  __m128i v51; // [rsp+30h] [rbp-D0h]
  __m128i v52; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v53; // [rsp+50h] [rbp-B0h]
  __m128i v54; // [rsp+60h] [rbp-A0h]
  __m128i v55; // [rsp+70h] [rbp-90h] BYREF
  __m128i v56; // [rsp+80h] [rbp-80h]
  __m128i v57; // [rsp+90h] [rbp-70h] BYREF
  __m128i v58; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v59; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v60; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v62; // [rsp+D8h] [rbp-28h]
  char *v63[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF
  int v67; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  _BYTE *v69; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v70; // [rsp+158h] [rbp+58h]

  *((_OWORD *)this + 56) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 228) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 229) = *((unsigned __int8 *)a2 + 42);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 242) = *((_DWORD *)a3 + 17) >> 4;
  v8 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v8 & 0x1000000) != 0 )
  {
    v48 = 1;
  }
  else
  {
    if ( (v8 & 0x800000) == 0 )
      goto LABEL_6;
    v48 = 257;
  }
  *((_WORD *)this + 134) = v48;
LABEL_6:
  if ( (*((_QWORD *)this + 115) & 0x800000000000LL) != 0 )
    *((_WORD *)this + 134) = 257;
  if ( (v8 & 0x400000) != 0 )
  {
    v49 = 1;
  }
  else if ( (v8 & 0x40000) != 0 )
  {
    v49 = 257;
  }
  else
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_15;
    v49 = 513;
  }
  *((_WORD *)this + 135) = v49;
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
    v51.m128i_i64[1] = v9;
    v51.m128i_i64[0] = *(_QWORD *)a3;
    v57 = v51;
    v10 = (_QWORD *)((char *)this + 936);
    std::wstring::assign<std::wstring_view,void>((void **)this + 117, &v57);
    std::wstring::wstring(Src, word_1802EF930, v11, v12);
    v15 = 0;
    v67 = 0x200000;
    v68 = 0LL;
    v16 = *((_QWORD *)this + 119);
    if ( *((_QWORD *)this + 120) >= 8uLL )
      v10 = (_QWORD *)*v10;
    v52.m128i_i64[0] = (__int64)v10;
    v52.m128i_i64[1] = v16;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v52, v13, v14);
    v17 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, *((_WORD **)a3 + 2));
    v18 = Src;
    if ( Src[3] >= (char *)8 )
      v18 = (char **)Src[0];
    v53.m128i_i64[0] = (__int64)v18;
    v53.m128i_i64[1] = (__int64)Src[2];
    v58 = v53;
    std::wstring::assign<std::wstring_view,void>((void **)this + 107, &v58);
    v19 = Src;
  }
  else
  {
    v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v69, (__int64)this + 896, 0);
    v21 = v20[2];
    if ( v20[3] >= 8uLL )
      v20 = (_QWORD *)*v20;
    v54.m128i_i64[0] = (__int64)v20;
    v54.m128i_i64[1] = v21;
    v59 = v54;
    v22 = (_QWORD *)((char *)this + 936);
    std::wstring::assign<std::wstring_view,void>((void **)this + 117, &v59);
    if ( v70 >= 8 )
    {
      v25 = (const struct std::nothrow_t *)(2 * v70 + 2);
      v26 = v69;
      if ( (unsigned __int64)v25 >= 0x1000 )
      {
        v25 = (const struct std::nothrow_t *)(2 * v70 + 41);
        v26 = (_BYTE *)*((_QWORD *)v69 - 1);
        if ( (unsigned __int64)(v69 - v26 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v26, v25);
          __debugbreak();
        }
      }
      operator delete(v26, v25);
    }
    std::wstring::wstring(v63, word_1802EF930, v23, v24);
    v15 = 0;
    v64 = 0x200000;
    v65 = 0LL;
    v29 = *((_QWORD *)this + 119);
    if ( *((_QWORD *)this + 120) >= 8uLL )
      v22 = (_QWORD *)*v22;
    v55.m128i_i64[0] = (__int64)v22;
    v55.m128i_i64[1] = v29;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v63, &v55, v27, v28);
    v30 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v63, L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v30, *((_DWORD *)this + 228), v31);
    v32 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v63, L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v32, *((_DWORD *)this + 229), v33);
    v34 = v63;
    if ( v63[3] >= (char *)8 )
      v34 = (char **)v63[0];
    v56.m128i_i64[0] = (__int64)v34;
    v56.m128i_i64[1] = (__int64)v63[2];
    v60 = v56;
    std::wstring::assign<std::wstring_view,void>((void **)this + 107, &v60);
    v19 = v63;
  }
  std::wstring::_Tidy_deallocate(v19);
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v35 = *((_QWORD *)a2 + 11) + 16LL * v15;
      if ( *(_WORD *)(v35 + 2) == 12 )
      {
        v36 = *(const char **)(v35 + 8);
        v37 = *(unsigned __int16 *)v36;
        v38 = (unsigned __int16 *)&v36[v37];
        if ( (unsigned int)v37 >= 3 )
        {
          for ( i = (unsigned __int16 *)&v36[strnlen(v36 + 2, (unsigned int)(v37 - 3)) + 3];
                i < v38;
                i = (unsigned __int16 *)((char *)i + v40) )
          {
            v40 = *i;
            if ( (unsigned int)v40 < 3 )
              break;
            if ( *((_BYTE *)i + 2) == 1 && (unsigned __int16 *)((char *)i + v40) <= v38 )
            {
              if ( i != (unsigned __int16 *)-3LL && (_DWORD)v40 == 19 )
              {
                CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                    (__int64)qword_1803859B8,
                                    &v61,
                                    (unsigned __int16 *)((char *)i + 3));
                v42 = CachedGroupInfo[1];
                if ( v42 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v42 + 8));
                  v42 = CachedGroupInfo[1];
                }
                *((_QWORD *)this + 67) = *CachedGroupInfo;
                v43 = (std::_Ref_count_base *)*((_QWORD *)this + 68);
                *((_QWORD *)this + 68) = v42;
                if ( v43 )
                  std::_Ref_count_base::_Decref(v43);
                if ( v62 )
                  std::_Ref_count_base::_Decref(v62);
              }
              break;
            }
          }
        }
      }
      ++v15;
    }
    while ( v15 < *((_WORD *)a2 + 42) );
  }
  if ( (v8 & 0x80000) != 0
    || (v44 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        *v44 == -941750982)
    && v44[1] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
    && v44[2] == *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4
    && v44[3] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4] )
  {
    *((_BYTE *)this + 976) |= 2u;
  }
  v45 = 0;
  if ( a4
    || (((_WORD)dword_180385B26 - 2) & 0xFFFD) == 0
    && (v46 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        *v46 == 1411231377)
    && v46[1] == 1476906044
    && v46[2] == 1455580336
    && v46[3] == -388557284 )
  {
    v45 = 2;
  }
  else
  {
    v47 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this);
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v47) )
      v45 = 1;
  }
  LOBYTE(v50) = 1;
  HIBYTE(v50) = v45;
  *(_WORD *)((char *)this + 273) = v50;
}
