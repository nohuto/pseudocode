/*
 * XREFs of ?ReportFailure_NtStatusMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800E99F0
 * Callers:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800E9A78 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 * Callees:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18000F298 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800C30D4 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_NtStatusMsg(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        char *a10)
{
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-38h]

  v13 = wil::details::NtStatusToHr((wil::details *)a8);
  wil::details::ReportFailure_Msg(a1, a2, a3, a6, v15, a6, 1, v13, a9, a10);
  return v13;
}
