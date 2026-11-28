/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180043AA4
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180041DA4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18000DAD4 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180043E2C (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$cha.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18019C984 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  char v10; // di
  __int64 v11; // rax
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  char v16; // si
  __int64 v17; // rbx
  unsigned int v18; // r14d
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  struct Microsoft::Diagnostics::WideStringStream *v21; // rax
  __int64 v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  Microsoft::Diagnostics::WideStringStream *v24; // rax
  Microsoft::Diagnostics::WideStringStream *v25; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  _QWORD *v27; // rcx
  __int16 v29; // [rsp+38h] [rbp-D0h]
  _OWORD SystemTimeAsFileTime_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v31[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h]
  LPCWSTR pwsz[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-60h]
  __int16 v37; // [rsp+B0h] [rbp-58h]
  LPCSTR psz[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v39; // [rsp+D0h] [rbp-38h]
  _QWORD pData[4]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v41[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v42[16]; // [rsp+108h] [rbp+0h] BYREF
  _OWORD *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]

  v10 = 0;
  v33 = 0LL;
  v34 = 15LL;
  LOBYTE(v32) = 0;
  pwsz[2] = 0LL;
  v36 = 7LL;
  LOWORD(pwsz[0]) = 0;
  v37 = 0;
  v31[1] = a3;
  v31[0] = a4;
  v31[2] = a5;
  std::string::operator=(&v32, a2);
  std::wstring::operator=(pwsz, a6);
  LOBYTE(v29) = 1;
  HIBYTE(v29) = a7;
  v37 = v29;
  if ( v33 <= 0x10000 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a9 + 16LL))(a9, v31);
    if ( *(_QWORD *)(a1 + 6928) )
    {
      GetSystemTimeAsFileTime((LPFILETIME)SystemTimeAsFileTime_8);
      v17 = *(_QWORD *)&SystemTimeAsFileTime_8[0];
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pData);
      v18 = dword_1802D70E0++;
      LOBYTE(SystemTimeAsFileTime_8[0]) = 1;
      *(_DWORD *)((char *)SystemTimeAsFileTime_8 + 2) = 2;
      WORD3(SystemTimeAsFileTime_8[0]) = 32;
      *((_QWORD *)&SystemTimeAsFileTime_8[0] + 1) = 20LL;
      *(_OWORD *)psz = SystemTimeAsFileTime_8[0];
      LOBYTE(SystemTimeAsFileTime_8[0]) = 1;
      *(_DWORD *)((char *)SystemTimeAsFileTime_8 + 2) = 1;
      WORD3(SystemTimeAsFileTime_8[0]) = 48;
      *((_QWORD *)&SystemTimeAsFileTime_8[0] + 1) = 0LL;
      v19 = (const unsigned __int16 *)(a1 + 6912);
      if ( *(_QWORD *)(a1 + 6936) >= 8uLL )
        v19 = *(const unsigned __int16 **)v19;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)pData,
                   v19,
                   *(_QWORD *)(a1 + 6928));
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\AsimovEvent_", 0xDuLL);
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v21, (__int64)SystemTimeAsFileTime_8);
      v23 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                          v22,
                                                          (__int64)psz);
      v24 = Microsoft::Diagnostics::WideStringStream::operator<<(v23, v17);
      v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v24, L"_", 1uLL);
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, v18);
      Microsoft::Diagnostics::WideStringStream::AppendString(v26, L".event", 6uLL);
      v27 = pData;
      if ( pData[3] >= 8uLL )
        v27 = (_QWORD *)pData[0];
      Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v27, &v32);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    v10 = v16;
  }
  else
  {
    std::string::substr((__int64)&v32, psz, 0LL);
    if ( a8 )
    {
      v11 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
              (__int64)SystemTimeAsFileTime_8,
              (__int64 *)psz);
      Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, v11);
      std::wstring::_Tidy_deallocate((__int64)SystemTimeAsFileTime_8);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    {
      v12 = (const WCHAR *)pwsz;
      if ( v36 >= 8 )
        v12 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v12);
      v13 = (const CHAR *)psz;
      if ( v39 >= 0x10 )
        v13 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v13);
      *(_QWORD *)&SystemTimeAsFileTime_8[0] = v33;
      v43 = SystemTimeAsFileTime_8;
      v44 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A407, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)psz);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::string::_Tidy_deallocate((__int64)&v32);
  return v10;
}
