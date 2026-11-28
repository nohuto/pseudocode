/*
 * XREFs of ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x1801CBB7C
 * Callers:
 *     ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x1801CA754 (-Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x180043680 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B8898 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorMsg(
        wil::details *a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const char *a6,
        __int64 a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v10; // esi
  signed int LastErrorFail; // eax
  __int64 v13; // r9
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  __int64 v17; // [rsp+20h] [rbp-38h]

  v10 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, 0LL, 0LL, a6);
  v14 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v15 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v15 = LastErrorFail;
  wil::details::ReportFailure_Msg((__int64)a1, (unsigned __int16 *)v10, a3, v13, v17, (__int64)a6, 2, v15, a8, a9);
  return v14;
}
