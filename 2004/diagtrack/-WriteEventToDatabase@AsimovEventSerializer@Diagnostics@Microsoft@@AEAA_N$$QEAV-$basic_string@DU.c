/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180059B14
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180046110 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002AB8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004A4B4 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18005A550 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18010C3C0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013EC08 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18014A3A4 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x180156084 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        _QWORD *a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int128 *a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  unsigned __int64 v13; // rdi
  char v14; // di
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 *appended; // rax
  int v20; // eax
  unsigned __int64 *v21; // rcx
  unsigned __int64 *v22; // rax
  unsigned __int64 *v23; // r8
  unsigned int v24; // edx
  unsigned __int64 *v25; // rax
  void **v26; // rax
  const wchar_t *v27; // rax
  const struct std::nothrow_t *v28; // rdx
  void *v29; // rcx
  size_t v31; // r8
  void **v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  char **v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rdx
  const wchar_t *v39; // rax
  const wchar_t *v40; // rax
  __m128i v41; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h]
  __int64 v43; // [rsp+58h] [rbp-B0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  const wchar_t *v45; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v46[8]; // [rsp+88h] [rbp-80h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-68h]
  __int128 v49; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-48h]
  __int16 v51; // [rsp+D0h] [rbp-38h]
  char *v52[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-20h]
  int v54; // [rsp+F8h] [rbp-10h]
  __int64 v55; // [rsp+100h] [rbp-8h]
  const wchar_t *v56[4]; // [rsp+108h] [rbp+0h] BYREF

  v13 = 0LL;
  *(_QWORD *)&v48 = 0LL;
  *((_QWORD *)&v48 + 1) = 15LL;
  LOBYTE(Src[0]) = 0;
  *(_QWORD *)&v50 = 0LL;
  *((_QWORD *)&v50 + 1) = 7LL;
  LOWORD(v49) = 0;
  v51 = 0;
  v46[1] = a3;
  v46[0] = a4;
  v46[2] = a5;
  if ( Src != (void **)a2 )
  {
    std::string::_Tidy_deallocate(Src);
    *(_OWORD *)Src = *(_OWORD *)a2;
    v48 = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_BYTE *)a2 = 0;
    v13 = v48;
  }
  if ( &v49 != a6 )
  {
    std::wstring::_Tidy_deallocate(&v49);
    v49 = *a6;
    v50 = a6[1];
    *((_QWORD *)a6 + 2) = 0LL;
    *((_QWORD *)a6 + 3) = 7LL;
    *(_WORD *)a6 = 0;
    v13 = v48;
  }
  LOBYTE(v43) = 1;
  BYTE1(v43) = a7;
  v51 = v43;
  if ( v13 <= 0x100000 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v46);
    if ( !a1[935] )
      goto LABEL_33;
    if ( !qword_180381F40 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      qword_180381F40 = (__int64)SystemTimeAsFileTime;
    }
    std::wstring::wstring(v52, word_1802EBAA0);
    v54 = 0x200000;
    v55 = 0LL;
    v17 = a1 + 933;
    v18 = a1[935];
    if ( a1[936] >= 8uLL )
      v17 = (_QWORD *)*v17;
    v41.m128i_i64[1] = (__int64)v17;
    v42 = v18;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (unsigned __int64 *)v52,
                 (__m128i *)&v41.m128i_u64[1],
                 v15,
                 v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\Asimov");
    if ( a11 )
    {
      v41.m128i_i64[1] = (__int64)L"%d";
      v42 = 2LL;
      Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(
        (unsigned __int64 *)v52,
        (__int64)&v41.m128i_i64[1],
        1u);
      v20 = dword_180381F30;
    }
    else
    {
      if ( !a10 )
      {
LABEL_16:
        LOBYTE(v56[0]) = 1;
        *(_DWORD *)((char *)v56 + 2) = 1;
        HIWORD(v56[0]) = 48;
        LOBYTE(v45) = 1;
        *(_DWORD *)((char *)&v45 + 2) = 2;
        HIWORD(v45) = 32;
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
        *(DWORD *)((char *)&SystemTimeAsFileTime.dwLowDateTime + 2) = 1;
        HIWORD(SystemTimeAsFileTime.dwHighDateTime) = 48;
        v41.m128i_i8[8] = 1;
        *(__int32 *)((char *)&v41.m128i_i32[2] + 2) = 2;
        v41.m128i_i16[7] = 32;
        v21 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v52, L"Event_");
        switch ( WORD1(v56[0]) )
        {
          case 1:
            *((_WORD *)v21 + 17) = HIWORD(v56[0]);
            break;
          case 2:
            v21[5] = 0LL;
            break;
          case 0:
            *((_WORD *)v21 + 16) = WORD2(v56[0]);
            break;
        }
        switch ( WORD1(v45) )
        {
          case 1:
            *((_WORD *)v21 + 17) = HIWORD(v45);
            break;
          case 2:
            v21[5] = 20LL;
            break;
          case 0:
            *((_WORD *)v21 + 16) = WORD2(v45);
            break;
        }
        v22 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, qword_180381F40);
        v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, L"_");
        switch ( HIWORD(SystemTimeAsFileTime.dwLowDateTime) )
        {
          case 1:
            *((_WORD *)v23 + 17) = HIWORD(SystemTimeAsFileTime.dwHighDateTime);
            break;
          case 2:
            v23[5] = 0LL;
            break;
          case 0:
            *((_WORD *)v23 + 16) = SystemTimeAsFileTime.dwHighDateTime;
            break;
        }
        switch ( v41.m128i_i16[5] )
        {
          case 1:
            *((_WORD *)v23 + 17) = v41.m128i_i16[7];
            break;
          case 2:
            v23[5] = 9LL;
            break;
          case 0:
            *((_WORD *)v23 + 16) = v41.m128i_i16[6];
            break;
        }
        v24 = dword_180381F38++;
        v25 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, v24, (__int64)v23);
        Microsoft::Diagnostics::WideStringStream::operator<<(v25, L".event");
        v26 = Src;
        if ( *((_QWORD *)&v48 + 1) >= 0x10uLL )
          v26 = (void **)Src[0];
        v41.m128i_i64[1] = (__int64)v26;
        v42 = v48;
        v27 = (const wchar_t *)v52;
        if ( si128.m128i_i64[1] >= 8uLL )
          v27 = (const wchar_t *)v52[0];
        v56[0] = v27;
        v56[1] = (const wchar_t *)si128.m128i_i64[0];
        Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v56, &v41.m128i_u64[1]);
        std::wstring::_Tidy_deallocate(v52);
LABEL_33:
        if ( *((_QWORD *)&v50 + 1) >= 8uLL )
        {
          v28 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v50 + 1) + 2);
          v29 = (void *)v49;
          if ( (unsigned __int64)v28 >= 0x1000 )
          {
            v28 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v50 + 1) + 41);
            v29 = *(void **)(v49 - 8);
            if ( (unsigned __int64)(v49 - (_QWORD)v29 - 8) > 0x1F )
              goto LABEL_73;
          }
          operator delete(v29, v28);
        }
        *(_QWORD *)&v50 = 0LL;
        *((_QWORD *)&v50 + 1) = 7LL;
        LOWORD(v49) = 0;
        if ( *((_QWORD *)&v48 + 1) < 0x10uLL )
          return v14;
        v28 = (const struct std::nothrow_t *)(*((_QWORD *)&v48 + 1) + 1LL);
        v29 = Src[0];
        if ( (unsigned __int64)(*((_QWORD *)&v48 + 1) + 1LL) < 0x1000
          || (v28 = (const struct std::nothrow_t *)(*((_QWORD *)&v48 + 1) + 40LL),
              v29 = (void *)*((_QWORD *)Src[0] - 1),
              (unsigned __int64)((char *)Src[0] - (char *)v29 - 8) <= 0x1F) )
        {
          operator delete(v29, v28);
          return v14;
        }
LABEL_73:
        _o__invalid_parameter_noinfo_noreturn(v29, v28);
        __debugbreak();
        JUMPOUT(0x18005A1B9LL);
      }
      v41.m128i_i64[1] = (__int64)L"%d";
      v42 = 2LL;
      Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(
        (unsigned __int64 *)v52,
        (__int64)&v41.m128i_i64[1],
        1u);
      v20 = dword_180381F34;
    }
    dword_180381F38 = v20;
    goto LABEL_16;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v52[0]) = 0;
  std::_String_val<std::_Simple_types<char>>::_Check_offset(Src, 0LL);
  v31 = v48;
  if ( (unsigned __int64)v48 >= 0x1000 )
    v31 = 4096LL;
  v32 = Src;
  if ( *((_QWORD *)&v48 + 1) >= 0x10uLL )
    v32 = (void **)Src[0];
  std::string::assign(v52, v32, v31);
  if ( a8 )
  {
    v36 = v52;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v36 = (char **)v52[0];
    v41.m128i_i64[1] = (__int64)v36;
    v42 = si128.m128i_i64[0];
    v37 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v56, &v41.m128i_u64[1]);
    v38 = v37[2];
    if ( v37[3] >= 8uLL )
      v37 = (_QWORD *)*v37;
    v41.m128i_i64[1] = (__int64)v37;
    v42 = v38;
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, &v41.m128i_u64[1]);
    std::wstring::_Tidy_deallocate(v56);
  }
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18037A250 & 0x1000) != 0
    && (qword_18037A258 & 0x1000) == qword_18037A258 )
  {
    SystemTimeAsFileTime = (_FILETIME)v48;
    v39 = (const wchar_t *)v52;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v39 = (const wchar_t *)v52[0];
    v45 = v39;
    v40 = (const wchar_t *)&v49;
    if ( *((_QWORD *)&v50 + 1) >= 8uLL )
      v40 = (const wchar_t *)v49;
    v56[0] = v40;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v33,
      (int)&unk_18031F878,
      v34,
      v35,
      v56,
      &v45,
      (__int64)&SystemTimeAsFileTime);
  }
  std::string::_Tidy_deallocate(v52);
  std::wstring::_Tidy_deallocate(&v49);
  std::string::_Tidy_deallocate(Src);
  return 0;
}
