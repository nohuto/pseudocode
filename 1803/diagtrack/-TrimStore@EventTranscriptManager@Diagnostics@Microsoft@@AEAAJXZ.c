/*
 * XREFs of ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B38E0
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1801AE4AC (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_32e98384f9de1d9c163cf61f16e611db_::operator() @ 0x1801AB4C0 (_lambda_32e98384f9de1d9c163cf61f16e611db_--operator().c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ADFE8 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1801B2D04 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // ebp
  int v7; // esi
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v16; // [rsp+38h] [rbp-60h] BYREF
  char v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 *v20; // [rsp+70h] [rbp-28h]
  int v21; // [rsp+78h] [rbp-20h]
  int v22; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = -2LL;
  if ( *((_BYTE *)this + 1476) )
  {
    v16 = this;
    v17 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 195));
    v4 = 0;
    if ( v3 == 100 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 224LL))(*((_QWORD *)this + 195), 0LL);
    }
    else
    {
      v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3);
      v2 = v12;
      if ( v12 < 0 )
      {
        v13 = 2370LL;
        goto LABEL_19;
      }
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 196));
    v6 = 0;
    if ( v5 == 100 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 6) + 224LL))(*((_QWORD *)this + 196), 0LL);
LABEL_7:
      v7 = v4 - v6;
      v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 968);
      if ( v8 < 0x80 )
        v8 = 128;
      v9 = (unsigned __int64)v8 << 20;
      v15 = v7 * *((_DWORD *)this + 302);
      Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(this, v15, v9);
      if ( v15 <= v9 )
      {
        v2 = 0;
      }
      else
      {
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x100000) != 0
          && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
        {
          v20 = &v15;
          v21 = 8;
          v22 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238DB3, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v2 = Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(this);
      }
      goto LABEL_21;
    }
    v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
    v2 = v12;
    if ( v12 >= 0 )
      goto LABEL_7;
    v13 = 2381LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_21:
    v17 = 0;
    lambda_32e98384f9de1d9c163cf61f16e611db_::operator()(&v16);
    return v2;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x931,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x8000FFFFLL);
  return v2;
}
