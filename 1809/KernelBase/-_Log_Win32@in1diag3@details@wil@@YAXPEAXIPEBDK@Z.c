/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DAF50
 * Callers:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800DA8B8 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800DED68 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800DEE74 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800DEF7C (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimePackageFamilyRegistryCorrupt @ 0x1800DF088 (LogRuntimePackageFamilyRegistryCorrupt.c)
 *     LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x1800DF168 (LogRuntimePackageFamilyRegistryCorruptCannotRepair.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800DF248 (LogRuntimeRegOpenCurrentUserError.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x180045814 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v4, retaddr, 2, (int)a4);
}
