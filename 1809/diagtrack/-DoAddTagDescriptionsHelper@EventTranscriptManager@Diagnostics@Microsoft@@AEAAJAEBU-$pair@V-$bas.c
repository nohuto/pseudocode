/*
 * XREFs of ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180208494
 * Callers:
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802080F0 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___::_ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___ @ 0x180026828 (wil--details--ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___--_ScopeExitFn__lambda_5e0b.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int *psz,
        __int64 *a3,
        __int64 *a4)
{
  unsigned int *v6; // rdi
  unsigned int v8; // ebx
  LPCSTR v9; // r12
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int *v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  const GUID *v20; // r9
  int v21; // ecx
  __int64 v22; // rax
  LPCGUID v23; // r8
  int v24; // ecx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  Microsoft::Diagnostics::EventTranscriptManager *v31; // [rsp+30h] [rbp-99h] BYREF
  char v32; // [rsp+38h] [rbp-91h]
  __int64 v33; // [rsp+40h] [rbp-89h]
  _BYTE pData[32]; // [rsp+50h] [rbp-79h] BYREF
  LPCSTR v35; // [rsp+70h] [rbp-59h]
  __int64 v36; // [rsp+78h] [rbp-51h]
  _BYTE v37[16]; // [rsp+80h] [rbp-49h] BYREF
  int *v38; // [rsp+90h] [rbp-39h]
  __int64 v39; // [rsp+98h] [rbp-31h]
  __int64 v40; // [rsp+A0h] [rbp-29h]
  int v41; // [rsp+A8h] [rbp-21h] BYREF
  int v42; // [rsp+ACh] [rbp-1Dh]
  int *v43; // [rsp+B0h] [rbp-19h]
  __int64 v44; // [rsp+B8h] [rbp-11h]
  __int64 v45; // [rsp+C0h] [rbp-9h]
  int v46; // [rsp+C8h] [rbp-1h] BYREF
  int v47; // [rsp+CCh] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v33 = -2LL;
  v6 = psz;
  if ( *((_BYTE *)this + 1492) )
  {
    v31 = this;
    v32 = 1;
    v9 = (LPCSTR)(psz + 8);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
            *((_QWORD *)this + 193),
            1LL,
            psz[8]);
    v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v10);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = v6;
      if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
        v13 = *(unsigned int **)v6;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(*((_QWORD *)this + 7) + 80LL))(
              *((_QWORD *)this + 193),
              2LL,
              v13);
      v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 7) + 80LL))(
                *((_QWORD *)this + 193),
                3LL,
                *a3,
                *((unsigned int *)a3 + 2),
                0LL);
        v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15);
        v8 = v11;
        if ( v11 >= 0 )
        {
          v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 7) + 80LL))(
                  *((_QWORD *)this + 193),
                  4LL,
                  *a4,
                  *((unsigned int *)a4 + 2),
                  0LL);
          v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
          v8 = v11;
          if ( v11 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 193));
            if ( v17 == 13 )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                v35 = v9;
                v36 = 4LL;
                if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
                  v6 = *(unsigned int **)v6;
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, (LPCSTR)v6);
                v18 = *((_DWORD *)a3 + 2);
                v19 = *a3;
                v38 = &v41;
                v39 = (__int64)v20;
                v40 = v19;
                v41 = 2 * v18;
                v42 = 0;
                v21 = *((_DWORD *)a4 + 2);
                v22 = *a4;
                v43 = &v46;
                v44 = (__int64)v20;
                v45 = v22;
                v46 = 2 * v21;
                v47 = 0;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802BB475,
                  v23,
                  v20,
                  8u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v8 = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     1448LL,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                     (const char *)0x10DA);
              goto LABEL_29;
            }
            v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
            v8 = v11;
            if ( v11 >= 0 )
            {
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                v35 = v9;
                v36 = 4LL;
                if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
                  v6 = *(unsigned int **)v6;
                TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, (LPCSTR)v6);
                v24 = *((_DWORD *)a3 + 2);
                v25 = *a3;
                v38 = &v41;
                v39 = 2LL;
                v40 = v25;
                v41 = 2 * v24;
                v42 = 0;
                v26 = *((_DWORD *)a4 + 2);
                v27 = *a4;
                v43 = &v46;
                v44 = 2LL;
                v45 = v27;
                v46 = 2 * v26;
                v47 = 0;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802BB4E6,
                  v28,
                  v29,
                  8u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v8 = 0;
              goto LABEL_29;
            }
            v12 = 1451LL;
          }
          else
          {
            v12 = 1434LL;
          }
        }
        else
        {
          v12 = 1433LL;
        }
      }
      else
      {
        v12 = 1432LL;
      }
    }
    else
    {
      v12 = 1431LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_29:
    wil::details::ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___::_ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___((__int64)&v31);
    return v8;
  }
  v8 = -2147023834;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x590,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x80070426LL);
  return v8;
}
