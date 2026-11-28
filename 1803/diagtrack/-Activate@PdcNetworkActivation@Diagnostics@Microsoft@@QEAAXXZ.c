/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0DC4
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x1800B0CD0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     Pdcv2ActivationClientActivate @ 0x18018F244 (Pdcv2ActivationClientActivate.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rcx
  int v6; // eax
  const WCHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  const char *v13; // r9
  UINT32 cData; // [rsp+20h] [rbp-398h]
  int pData; // [rsp+28h] [rbp-390h]
  int v16; // [rsp+44h] [rbp-374h] BYREF
  _QWORD *v17; // [rsp+48h] [rbp-370h] BYREF
  __int128 v18; // [rsp+50h] [rbp-368h] BYREF
  __int64 v19; // [rsp+60h] [rbp-358h]
  _BYTE v20[672]; // [rsp+70h] [rbp-348h] BYREF
  __int128 v21[4]; // [rsp+310h] [rbp-A8h] BYREF
  _BYTE v22[32]; // [rsp+350h] [rbp-68h] BYREF
  _BYTE v23[16]; // [rsp+370h] [rbp-48h] BYREF
  int *v24; // [rsp+380h] [rbp-38h]
  int v25; // [rsp+388h] [rbp-30h]
  int v26; // [rsp+38Ch] [rbp-2Ch]
  __int64 *v27; // [rsp+390h] [rbp-28h]
  int v28; // [rsp+398h] [rbp-20h]
  int v29; // [rsp+39Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+0h]

  v19 = -2LL;
  v5 = *(_QWORD *)this;
  if ( v5 && !*((_QWORD *)this + 1) && !*((_BYTE *)this + 104) )
  {
    v6 = Pdcv2ActivationClientActivate(v5, (int)this + 16, (_DWORD)this, a4);
    v16 = v6;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1200) != 0 && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
    {
      v7 = (const WCHAR *)((char *)this + 56);
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v7);
      v24 = &v16;
      v25 = 4;
      v26 = 0;
      LODWORD(v17) = -1;
      v27 = (__int64 *)&v17;
      v28 = 4;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E68D, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
      v6 = v16;
    }
    if ( v6 < 0 )
    {
      try
      {
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v20,
          L"PdcNetworkActivationFailure_0",
          0x400000000000LL,
          0LL,
          cData,
          pData);
        v10 = (_QWORD *)((char *)this + 56);
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v10 = (_QWORD *)*v10;
        v17 = v10;
        *(_QWORD *)&v18 = L"Name";
        *((_QWORD *)&v18 + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          (__int64)v20,
          (__int64)v21,
          &v18,
          (__int64 *)&v17);
        v17 = (_QWORD *)*((_QWORD *)this + 12);
        *(_QWORD *)&v18 = L"Renewals";
        *((_QWORD *)&v18 + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v20, v21, &v18, (__int64)&v17);
        LODWORD(v17) = -1;
        *(_QWORD *)&v18 = L"Reason";
        *((_QWORD *)&v18 + 1) = 6LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v20, (__int64)v21, &v18, (__int64)&v17);
        *(_QWORD *)&v18 = L"NtStatus";
        *((_QWORD *)&v18 + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v20, (__int64)v21, &v18, (__int64)&v16);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
          1,
          v11,
          v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x55,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
          v13);
      }
    }
    else
    {
      *((_BYTE *)this + 104) = 1;
      *((_QWORD *)this + 11) = GetTickCount64();
    }
  }
}
