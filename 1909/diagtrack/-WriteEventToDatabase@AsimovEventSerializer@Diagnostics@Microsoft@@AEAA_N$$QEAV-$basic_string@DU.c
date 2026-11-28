/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18004F980
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18004D47C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180013BC8 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004C7C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18004C8DC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18004D214 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18004FE54 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802074BC (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        _QWORD *a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11)
{
  char v12; // di
  LPCSTR *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rax
  const WCHAR *v17; // rdx
  const CHAR *v18; // rdx
  LPCGUID v19; // r8
  char v20; // bl
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rcx
  __int64 v24; // rax
  _QWORD *appended; // rax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  _WORD *v29; // rax
  _WORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  _WORD *v33; // rax
  unsigned int v34; // edx
  _WORD *v35; // rax
  __int128 *v36; // rax
  _QWORD *v37; // rax
  __int128 v39; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v40; // [rsp+40h] [rbp-C0h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  LPCSTR psz[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h]
  unsigned __int64 v45; // [rsp+88h] [rbp-78h]
  _BYTE v46[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v47; // [rsp+98h] [rbp-68h] BYREF
  LPCGUID pRelatedActivityId; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v49; // [rsp+B0h] [rbp-50h]
  LPCWSTR pwsz[3]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v51; // [rsp+D0h] [rbp-30h]
  __int16 v52; // [rsp+D8h] [rbp-28h]
  _BYTE v53[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v54; // [rsp+E2h] [rbp-1Eh]
  __int16 v55; // [rsp+E6h] [rbp-1Ah]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  _QWORD Src[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v58[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v59[16]; // [rsp+130h] [rbp+30h] BYREF
  _FILETIME *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]

  v42 = -2LL;
  v12 = 0;
  pRelatedActivityId = 0LL;
  v49 = 15LL;
  LOBYTE(v47) = 0;
  pwsz[2] = 0LL;
  v51 = 7LL;
  LOWORD(pwsz[0]) = 0;
  v52 = 0;
  v46[1] = a3;
  v46[0] = a4;
  v46[2] = a5;
  std::string::operator=(&v47, a2);
  std::wstring::operator=(pwsz, a6);
  LOBYTE(v40) = 1;
  HIBYTE(v40) = a7;
  v52 = v40;
  if ( (unsigned __int64)pRelatedActivityId <= 0x10000 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v46);
    if ( !a1[873] )
    {
LABEL_31:
      v12 = v20;
      goto LABEL_32;
    }
    if ( !qword_180388C18 )
    {
      GetSystemTimeAsFileTime(SystemTimeAsFileTime);
      qword_180388C18 = (__int64)SystemTimeAsFileTime[0];
    }
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v23 = a1 + 871;
    if ( a1[874] >= 8uLL )
      v23 = (_QWORD *)a1[871];
    v24 = a1[873];
    *(_QWORD *)&v39 = v23;
    *((_QWORD *)&v39 + 1) = v24;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v39, v21, v22);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\Asimov");
    if ( a11 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, 1u);
      v26 = dword_180388C0C;
    }
    else
    {
      if ( !a10 )
      {
LABEL_26:
        LOBYTE(SystemTimeAsFileTime[0].dwLowDateTime) = 1;
        *(DWORD *)((char *)&SystemTimeAsFileTime[0].dwLowDateTime + 2) = 1;
        HIWORD(SystemTimeAsFileTime[0].dwHighDateTime) = 48;
        SystemTimeAsFileTime[1] = 0LL;
        v53[0] = 1;
        v54 = 2;
        v55 = 32;
        v56 = 20LL;
        LOBYTE(psz[0]) = 1;
        *(_DWORD *)((char *)psz + 2) = 1;
        HIWORD(psz[0]) = 48;
        psz[1] = 0LL;
        LOBYTE(v39) = 1;
        *(_DWORD *)((char *)&v39 + 2) = 2;
        WORD3(v39) = 32;
        *((_QWORD *)&v39 + 1) = 9LL;
        v27 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Event_");
        v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)SystemTimeAsFileTime);
        v29 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)v53);
        v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, qword_180388C18);
        v31 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, (__int64)L"_");
        v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, (__int64)psz);
        v33 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)&v39);
        v34 = dword_180388C10++;
        v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, v34);
        Microsoft::Diagnostics::WideStringStream::operator<<(v35, (__int64)L".event");
        v36 = &v47;
        if ( v49 >= 0x10 )
          v36 = (__int128 *)v47;
        *(_QWORD *)&v39 = v36;
        *((_QWORD *)&v39 + 1) = pRelatedActivityId;
        *(_OWORD *)psz = v39;
        v37 = Src;
        if ( Src[3] >= 8uLL )
          v37 = (_QWORD *)Src[0];
        *(_QWORD *)&v39 = v37;
        *((_QWORD *)&v39 + 1) = Src[2];
        Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v39, psz);
        std::wstring::_Tidy_deallocate((__int64)Src);
        goto LABEL_31;
      }
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, 1u);
      v26 = dword_180388C08;
    }
    dword_180388C10 = v26;
    goto LABEL_26;
  }
  std::string::substr((__int64)&v47, psz, 0LL);
  if ( a8 )
  {
    v13 = psz;
    if ( v45 >= 0x10 )
      v13 = (LPCSTR *)psz[0];
    *(_QWORD *)&v39 = v13;
    *((_QWORD *)&v39 + 1) = v44;
    v14 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v53, (__int64)&v39);
    v15 = v14;
    if ( v14[3] >= 8uLL )
      v15 = (_QWORD *)*v14;
    v16 = v14[2];
    *(_QWORD *)&v39 = v15;
    *((_QWORD *)&v39 + 1) = v16;
    Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, &v39);
    std::wstring::_Tidy_deallocate((__int64)v53);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v17 = (const WCHAR *)pwsz;
    if ( v51 >= 8 )
      v17 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v17);
    v18 = (const CHAR *)psz;
    if ( v45 >= 0x10 )
      v18 = psz[0];
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v18);
    SystemTimeAsFileTime[0] = (_FILETIME)pRelatedActivityId;
    v60 = SystemTimeAsFileTime;
    v61 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1802D8D1E,
      v19,
      pRelatedActivityId,
      5u,
      (EVENT_DATA_DESCRIPTOR *)Src);
  }
  std::string::_Tidy_deallocate((__int64)psz);
LABEL_32:
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::string::_Tidy_deallocate((__int64)&v47);
  return v12;
}
