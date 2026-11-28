/*
 * XREFs of ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJ@Z @ 0x1800E9D10
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E6738 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(
        __int64 a1,
        __int64 a2,
        DWORD a3,
        unsigned int a4)
{
  DWORD v5; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = WaitForMultipleObjects(*(_DWORD *)a1, *(const HANDLE **)(a1 + 8), 1, a3);
  switch ( v5 )
  {
    case 0x102u:
      if ( (a4 & 0x80000000) == 0 )
        return a4;
      v7 = 2038LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)a4);
      return a4;
    case 0x80u:
      a4 = -2147418113;
      v7 = 2039LL;
      goto LABEL_4;
    case 0xFFFFFFFF:
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7F8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               v6);
    default:
      return 0LL;
  }
}
