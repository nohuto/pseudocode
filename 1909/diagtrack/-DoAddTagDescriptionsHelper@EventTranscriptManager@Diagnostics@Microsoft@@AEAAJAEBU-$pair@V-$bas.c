/*
 * XREFs of ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180219018
 * Callers:
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180218BAC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___ @ 0x180029340 (wil--details--lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___--_lambda_call__lambda_8b5e.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
        struct sqlite3 **this,
        unsigned int *psz,
        __int64 *a3,
        __int64 *a4)
{
  unsigned int *v6; // rdi
  __int64 result; // rax
  LPCSTR v9; // r14
  int v10; // eax
  int v11; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  unsigned int *v14; // r8
  int v15; // eax
  int v16; // eax
  unsigned int v17; // esi
  struct sqlite3 *v18; // rax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // esi
  unsigned int v22; // r12d
  __int64 v23; // r15
  int v24; // eax
  int v25; // eax
  unsigned int v26; // esi
  int v27; // eax
  const GUID *v28; // r9
  LPCGUID v29; // r8
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  unsigned int v35; // [rsp+30h] [rbp-F8h]
  Microsoft::Diagnostics::EventTranscriptManager *v36; // [rsp+38h] [rbp-F0h] BYREF
  char v37; // [rsp+40h] [rbp-E8h]
  __int64 v38; // [rsp+48h] [rbp-E0h]
  __int64 v39; // [rsp+50h] [rbp-D8h]
  _BYTE pData[32]; // [rsp+60h] [rbp-C8h] BYREF
  LPCSTR v41; // [rsp+80h] [rbp-A8h]
  __int64 v42; // [rsp+88h] [rbp-A0h]
  _BYTE v43[16]; // [rsp+90h] [rbp-98h] BYREF
  int *v44; // [rsp+A0h] [rbp-88h]
  __int64 v45; // [rsp+A8h] [rbp-80h]
  __int64 v46; // [rsp+B0h] [rbp-78h]
  int v47; // [rsp+B8h] [rbp-70h] BYREF
  int v48; // [rsp+BCh] [rbp-6Ch]
  int *v49; // [rsp+C0h] [rbp-68h]
  __int64 v50; // [rsp+C8h] [rbp-60h]
  __int64 v51; // [rsp+D0h] [rbp-58h]
  int v52; // [rsp+D8h] [rbp-50h] BYREF
  int v53; // [rsp+DCh] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v39 = -2LL;
  v6 = psz;
  if ( *((_BYTE *)this + 1716) )
  {
    try
    {
      v36 = (Microsoft::Diagnostics::EventTranscriptManager *)this;
      v37 = 1;
      v9 = (LPCSTR)(psz + 8);
      v10 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD))this[7] + 4))(this[221], 1LL, psz[8]);
      v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v10,
              this[215]);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v14 = v6;
        if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
          v14 = *(unsigned int **)v6;
        v15 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, unsigned int *))this[7] + 10))(this[221], 2LL, v14);
        v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                (Microsoft::Diagnostics::EventTranscriptManager *)this,
                v15,
                this[215]);
        v17 = v16;
        if ( v16 >= 0 )
        {
          v18 = this[7];
          v35 = *((_DWORD *)a3 + 2);
          v38 = *a3;
          v19 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, __int64, _QWORD, _QWORD))v18 + 10))(
                  this[221],
                  3LL,
                  v38,
                  v35,
                  0LL);
          v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  (Microsoft::Diagnostics::EventTranscriptManager *)this,
                  v19,
                  this[215]);
          v21 = v20;
          if ( v20 >= 0 )
          {
            v22 = *((_DWORD *)a4 + 2);
            v23 = *a4;
            v24 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD, _QWORD, _QWORD))this[7] + 10))(
                    this[221],
                    4LL,
                    *a4,
                    v22,
                    0LL);
            v25 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                    (Microsoft::Diagnostics::EventTranscriptManager *)this,
                    v24,
                    this[215]);
            v26 = v25;
            if ( v25 >= 0 )
            {
              v27 = (*((__int64 (__fastcall **)(struct sqlite3 *))this[7] + 94))(this[221]);
              if ( v27 == 13 )
              {
                if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                {
                  v41 = v9;
                  v42 = 4LL;
                  if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
                    v6 = *(unsigned int **)v6;
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, (LPCSTR)v6);
                  v44 = &v47;
                  v45 = (__int64)v28;
                  v46 = v38;
                  v47 = 2 * v35;
                  v48 = 0;
                  v49 = &v52;
                  v50 = (__int64)v28;
                  v51 = v23;
                  v52 = 2 * v22;
                  v53 = 0;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1802EA20A,
                    v29,
                    v28,
                    8u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
                v30 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        1901LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                        (const char *)0x10DA);
                wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
                result = v30;
              }
              else
              {
                v31 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                        (Microsoft::Diagnostics::EventTranscriptManager *)this,
                        v27,
                        this[215]);
                v32 = v31;
                if ( v31 >= 0 )
                {
                  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
                  {
                    v41 = v9;
                    v42 = 4LL;
                    if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
                      v6 = *(unsigned int **)v6;
                    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, (LPCSTR)v6);
                    v44 = &v47;
                    v45 = 2LL;
                    v46 = v38;
                    v47 = 2 * v35;
                    v48 = 0;
                    v49 = &v52;
                    v50 = 2LL;
                    v51 = v23;
                    v52 = 2 * v22;
                    v53 = 0;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1802EA085,
                      v33,
                      v34,
                      8u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
                  }
                  wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x770,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)(unsigned int)v31);
                  wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
                  result = v32;
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x75F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v25);
              wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
              result = v26;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x75D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v20);
            wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
            result = v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x75B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v16);
          wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x75A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___((__int64)&v36);
        result = v12;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x77B,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x753,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  return result;
}
