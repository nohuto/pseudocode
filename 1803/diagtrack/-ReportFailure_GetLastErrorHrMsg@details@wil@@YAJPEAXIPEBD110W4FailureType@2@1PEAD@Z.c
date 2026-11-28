/*
 * XREFs of ?ReportFailure_GetLastErrorHrMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x1801B2C64
 * Callers:
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1801B31C8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x18002F558 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180036664 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHrMsg(
        wil::details *a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const char *a6,
        __int64 a7,
        __int64 a8,
        char *a9)
{
  unsigned int v10; // esi
  signed int LastErrorFail; // eax
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int64 v16; // [rsp+20h] [rbp-38h]

  v10 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, 0LL, 0LL, a6);
  v14 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v14 = (unsigned __int16)LastErrorFail | 0x80070000;
  wil::details::ReportFailure_Msg((__int64)a1, v10, a3, v13, v16, (__int64)a6, 1, v14, a8, a9);
  return v14;
}
