/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180051660
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022A37C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180029440 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180120DB4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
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
  const char *v12; // r9
  unsigned __int16 v13; // r14
  __int64 v14; // rax
  unsigned __int64 *v15; // rax
  char **v16; // rax
  char **v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  const struct std::nothrow_t *v21; // rdx
  _BYTE *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  unsigned __int64 *v28; // rax
  __int64 v29; // r8
  char **v30; // rax
  __int64 v31; // rax
  const char *v32; // rbx
  __int64 v33; // rax
  unsigned __int16 *v34; // rdi
  unsigned __int16 *i; // rax
  __int64 v36; // rdx
  _QWORD *CachedGroupInfo; // rax
  __int64 v38; // rdx
  std::_Ref_count_base *v39; // rcx
  _DWORD *v40; // rax
  char v41; // bl
  _DWORD *v42; // rax
  const struct _GUID *v43; // rax
  __int16 v44; // [rsp+20h] [rbp-E0h]
  __int16 v45; // [rsp+20h] [rbp-E0h]
  __int16 v46; // [rsp+20h] [rbp-E0h]
  __m128i v47; // [rsp+30h] [rbp-D0h]
  __m128i v48; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v49; // [rsp+50h] [rbp-B0h]
  __m128i v50; // [rsp+60h] [rbp-A0h]
  __m128i v51; // [rsp+70h] [rbp-90h] BYREF
  __m128i v52; // [rsp+80h] [rbp-80h]
  __m128i v53; // [rsp+90h] [rbp-70h] BYREF
  __m128i v54; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v55; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v56; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v58; // [rsp+D8h] [rbp-28h]
  char *v59[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v60; // [rsp+100h] [rbp+0h]
  __int64 v61; // [rsp+108h] [rbp+8h]
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF
  int v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  _BYTE *v65; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v66; // [rsp+158h] [rbp+58h]

  *((_OWORD *)this + 56) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 228) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 229) = *((unsigned __int8 *)a2 + 42);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 242) = *((_DWORD *)a3 + 17) >> 4;
  v8 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v8 & 0x1000000) != 0 )
  {
    v44 = 1;
  }
  else
  {
    if ( (v8 & 0x800000) == 0 )
      goto LABEL_6;
    v44 = 257;
  }
  *((_WORD *)this + 134) = v44;
LABEL_6:
  if ( (*((_QWORD *)this + 115) & 0x800000000000LL) != 0 )
    *((_WORD *)this + 134) = 257;
  if ( (v8 & 0x400000) != 0 )
  {
    v45 = 1;
  }
  else if ( (v8 & 0x40000) != 0 )
  {
    v45 = 257;
  }
  else
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_15;
    v45 = 513;
  }
  *((_WORD *)this + 135) = v45;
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
    v47.m128i_i64[1] = v9;
    v47.m128i_i64[0] = *(_QWORD *)a3;
    v53 = v47;
    v10 = (_QWORD *)((char *)this + 936);
    std::wstring::assign<std::wstring_view,void>((void **)this + 117, &v53);
    std::wstring::wstring(Src, word_1802EBAA0);
    v13 = 0;
    v63 = 0x200000;
    v64 = 0LL;
    v14 = *((_QWORD *)this + 119);
    if ( *((_QWORD *)this + 120) >= 8uLL )
      v10 = (_QWORD *)*v10;
    v48.m128i_i64[0] = (__int64)v10;
    v48.m128i_i64[1] = v14;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v48, v11, v12);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, *((_WORD **)a3 + 2));
    v16 = Src;
    if ( Src[3] >= (char *)8 )
      v16 = (char **)Src[0];
    v49.m128i_i64[0] = (__int64)v16;
    v49.m128i_i64[1] = (__int64)Src[2];
    v54 = v49;
    std::wstring::assign<std::wstring_view,void>((void **)this + 107, &v54);
    v17 = Src;
  }
  else
  {
    v18 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v65, (__int64)this + 896, 0);
    v19 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    v50.m128i_i64[0] = (__int64)v18;
    v50.m128i_i64[1] = v19;
    v55 = v50;
    v20 = (_QWORD *)((char *)this + 936);
    std::wstring::assign<std::wstring_view,void>((void **)this + 117, &v55);
    if ( v66 >= 8 )
    {
      v21 = (const struct std::nothrow_t *)(2 * v66 + 2);
      v22 = v65;
      if ( (unsigned __int64)v21 >= 0x1000 )
      {
        v21 = (const struct std::nothrow_t *)(2 * v66 + 41);
        v22 = (_BYTE *)*((_QWORD *)v65 - 1);
        if ( (unsigned __int64)(v65 - v22 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v22, v21);
          __debugbreak();
        }
      }
      operator delete(v22, v21);
    }
    std::wstring::wstring(v59, word_1802EBAA0);
    v13 = 0;
    v60 = 0x200000;
    v61 = 0LL;
    v25 = *((_QWORD *)this + 119);
    if ( *((_QWORD *)this + 120) >= 8uLL )
      v20 = (_QWORD *)*v20;
    v51.m128i_i64[0] = (__int64)v20;
    v51.m128i_i64[1] = v25;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v59, &v51, v23, v24);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v59, L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v26, *((_DWORD *)this + 228), v27);
    v28 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v59, L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v28, *((_DWORD *)this + 229), v29);
    v30 = v59;
    if ( v59[3] >= (char *)8 )
      v30 = (char **)v59[0];
    v52.m128i_i64[0] = (__int64)v30;
    v52.m128i_i64[1] = (__int64)v59[2];
    v56 = v52;
    std::wstring::assign<std::wstring_view,void>((void **)this + 107, &v56);
    v17 = v59;
  }
  std::wstring::_Tidy_deallocate(v17);
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v31 = *((_QWORD *)a2 + 11) + 16LL * v13;
      if ( *(_WORD *)(v31 + 2) == 12 )
      {
        v32 = *(const char **)(v31 + 8);
        v33 = *(unsigned __int16 *)v32;
        v34 = (unsigned __int16 *)&v32[v33];
        if ( (unsigned int)v33 >= 3 )
        {
          for ( i = (unsigned __int16 *)&v32[strnlen(v32 + 2, (unsigned int)(v33 - 3)) + 3];
                i < v34;
                i = (unsigned __int16 *)((char *)i + v36) )
          {
            v36 = *i;
            if ( (unsigned int)v36 < 3 )
              break;
            if ( *((_BYTE *)i + 2) == 1 && (unsigned __int16 *)((char *)i + v36) <= v34 )
            {
              if ( i != (unsigned __int16 *)-3LL && (_DWORD)v36 == 19 )
              {
                CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                    (__int64)qword_180382968,
                                    &v57,
                                    (unsigned __int16 *)((char *)i + 3));
                v38 = CachedGroupInfo[1];
                if ( v38 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
                  v38 = CachedGroupInfo[1];
                }
                *((_QWORD *)this + 67) = *CachedGroupInfo;
                v39 = (std::_Ref_count_base *)*((_QWORD *)this + 68);
                *((_QWORD *)this + 68) = v38;
                if ( v39 )
                  std::_Ref_count_base::_Decref(v39);
                if ( v58 )
                  std::_Ref_count_base::_Decref(v58);
              }
              break;
            }
          }
        }
      }
      ++v13;
    }
    while ( v13 < *((_WORD *)a2 + 42) );
  }
  if ( (v8 & 0x80000) != 0
    || (v40 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        *v40 == -941750982)
    && v40[1] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
    && v40[2] == *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4
    && v40[3] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4] )
  {
    *((_BYTE *)this + 976) |= 2u;
  }
  v41 = 0;
  if ( a4
    || (((_WORD)dword_180382AD6 - 2) & 0xFFFD) == 0
    && (v42 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        *v42 == 1411231377)
    && v42[1] == 1476906044
    && v42[2] == 1455580336
    && v42[3] == -388557284 )
  {
    v41 = 2;
  }
  else
  {
    v43 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this);
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v43) )
      v41 = 1;
  }
  LOBYTE(v46) = 1;
  HIBYTE(v46) = v41;
  *(_WORD *)((char *)this + 273) = v46;
}
