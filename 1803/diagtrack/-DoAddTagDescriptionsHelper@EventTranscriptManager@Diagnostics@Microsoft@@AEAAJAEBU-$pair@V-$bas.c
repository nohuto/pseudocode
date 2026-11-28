/*
 * XREFs of ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@1@Z @ 0x1801AD654
 * Callers:
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1801AD1EC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x18000D788 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_5364f9e5f8e3c332709484255da3ca18_::operator() @ 0x1801AB7A8 (_lambda_5364f9e5f8e3c332709484255da3ca18_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int *psz,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned int *v6; // rdi
  unsigned int v8; // ebx
  LPCSTR v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int *v13; // r8
  int v14; // eax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  const CHAR *v22; // rax
  const CHAR *v23; // rax
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  const CHAR *v26; // rax
  const CHAR *v27; // rax
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  Microsoft::Diagnostics::EventTranscriptManager *v31; // [rsp+30h] [rbp-69h] BYREF
  char v32; // [rsp+38h] [rbp-61h]
  __int64 v33; // [rsp+40h] [rbp-59h]
  _BYTE pData[32]; // [rsp+50h] [rbp-49h] BYREF
  LPCSTR v35; // [rsp+70h] [rbp-29h]
  int v36; // [rsp+78h] [rbp-21h]
  int v37; // [rsp+7Ch] [rbp-1Dh]
  _BYTE v38[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v39[16]; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v40[16]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v33 = -2LL;
  v6 = psz;
  if ( *((_BYTE *)this + 1476) )
  {
    v31 = this;
    v32 = 1;
    v9 = (LPCSTR)(psz + 8);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 6) + 32LL))(
            *((_QWORD *)this + 191),
            1LL,
            psz[8]);
    v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = v6;
      if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
        v13 = *(unsigned int **)v6;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(*((_QWORD *)this + 6) + 80LL))(
              *((_QWORD *)this + 191),
              2LL,
              v13);
      v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v15 = std::string::c_str(a3);
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(v16 + 80))(*((_QWORD *)this + 191), 3LL, v15);
        v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
        v8 = v11;
        if ( v11 >= 0 )
        {
          v18 = std::string::c_str(a4);
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(v19 + 80))(*((_QWORD *)this + 191), 4LL, v18);
          v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v20);
          v8 = v11;
          if ( v11 >= 0 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 191));
            if ( v21 == 13 )
            {
              if ( (unsigned int)hProvider > 2
                && (qword_1802D0100 & 0x100000) != 0
                && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
              {
                v35 = v9;
                v36 = 4;
                v37 = 0;
                if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
                  v6 = *(unsigned int **)v6;
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, (LPCSTR)v6);
                v22 = (const CHAR *)std::string::c_str(a3);
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v22);
                v23 = (const CHAR *)std::string::c_str(a4);
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v23);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_180239243,
                  v24,
                  v25,
                  6u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v8 = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     1345LL,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                     (const char *)0x10DA);
              goto LABEL_31;
            }
            v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v21);
            v8 = v11;
            if ( v11 >= 0 )
            {
              if ( (unsigned int)hProvider > 5
                && (qword_1802D0100 & 0x100000) != 0
                && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
              {
                v35 = v9;
                v36 = 4;
                v37 = 0;
                if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
                  v6 = *(unsigned int **)v6;
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, (LPCSTR)v6);
                v26 = (const CHAR *)std::string::c_str(a3);
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v26);
                v27 = (const CHAR *)std::string::c_str(a4);
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v27);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_180239132,
                  v28,
                  v29,
                  6u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v8 = 0;
              goto LABEL_31;
            }
            v12 = 1348LL;
          }
          else
          {
            v12 = 1331LL;
          }
        }
        else
        {
          v12 = 1330LL;
        }
      }
      else
      {
        v12 = 1329LL;
      }
    }
    else
    {
      v12 = 1328LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_31:
    v32 = 0;
    lambda_5364f9e5f8e3c332709484255da3ca18_::operator()(&v31);
    return v8;
  }
  v8 = -2147023834;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x529,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x80070426LL);
  return v8;
}
