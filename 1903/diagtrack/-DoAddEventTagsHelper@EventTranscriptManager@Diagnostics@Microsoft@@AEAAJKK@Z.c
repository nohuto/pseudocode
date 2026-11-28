/*
 * XREFs of ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1802139A8
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18021364C (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___ @ 0x18001F0C4 (wil--details--lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___--_lambda_call__lambda_df71.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(
        struct sqlite3 **this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  const char *v8; // r9
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  const GUID *v18; // r8
  const GUID *v19; // r9
  unsigned int v20; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-80h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v22; // [rsp+40h] [rbp-78h] BYREF
  char v23; // [rsp+48h] [rbp-70h]
  __int64 v24; // [rsp+50h] [rbp-68h]
  _BYTE pData[32]; // [rsp+60h] [rbp-58h] BYREF
  int *v26; // [rsp+80h] [rbp-38h]
  int v27; // [rsp+88h] [rbp-30h]
  int v28; // [rsp+8Ch] [rbp-2Ch]
  unsigned int *v29; // [rsp+90h] [rbp-28h]
  int v30; // [rsp+98h] [rbp-20h]
  int v31; // [rsp+9Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24 = -2LL;
  v20 = a2;
  v21 = a3;
  if ( *((_BYTE *)this + 1716) )
  {
    try
    {
      v22 = (Microsoft::Diagnostics::EventTranscriptManager *)this;
      v23 = 1;
      v5 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD))this[7] + 4))(this[220], 1LL, a2);
      v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             v5,
             this[215]);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = (*((__int64 (__fastcall **)(struct sqlite3 *, __int64, _QWORD))this[7] + 4))(this[220], 2LL, v21);
        v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                (Microsoft::Diagnostics::EventTranscriptManager *)this,
                v9,
                this[215]);
        v11 = v10;
        if ( v10 >= 0 )
        {
          v12 = (*((__int64 (__fastcall **)(struct sqlite3 *))this[7] + 94))(this[220]);
          if ( v12 == 13 )
          {
            if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v26 = (int *)&v20;
              v27 = 4;
              v28 = 0;
              v29 = &v21;
              v30 = 4;
              v31 = 0;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3619, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v15 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    2054LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    (const char *)0x10DA);
            wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___((__int64)&v22);
            result = v15;
          }
          else
          {
            v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                    (Microsoft::Diagnostics::EventTranscriptManager *)this,
                    v12,
                    this[215]);
            v17 = v16;
            if ( v16 >= 0 )
            {
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                v26 = (int *)&v20;
                v27 = 4;
                v28 = 0;
                v29 = &v21;
                v30 = 4;
                v31 = 0;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802E366F,
                  v18,
                  v19,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___((__int64)&v22);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x809,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)v16);
              wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___((__int64)&v22);
              result = v17;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7FA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v10);
          wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___((__int64)&v22);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v6);
        wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___((__int64)&v22);
        result = v7;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x812,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  return result;
}
