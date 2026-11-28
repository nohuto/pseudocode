/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18015DF50
 * Callers:
 *     ?CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z @ 0x18002CE50 (-CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801C1720 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     SHHandleUpdateImage @ 0x18020A120 (SHHandleUpdateImage.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18004BCD0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
  return v4;
}
