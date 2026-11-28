/*
 * XREFs of ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x1804218A0
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x18041CAB4 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microso.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180041450 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180105268 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801AB88C (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::RuntimeClassInitialize(wil::details **this, struct IUnknown *a2)
{
  int LastErrorFailHr; // ebx
  __int64 v4; // rdx
  wil::details *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  LastErrorFailHr = AgileGitPtr::Initialize(
                      (AgileGitPtr *)(this + 9),
                      (enum AgileReferenceOptions)a2,
                      &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
                      a2);
  if ( LastErrorFailHr < 0 )
  {
    v4 = 973LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    return (unsigned int)LastErrorFailHr;
  }
  if ( wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
         this + 7,
         0,
         0LL) )
  {
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
  }
  if ( LastErrorFailHr < 0 )
  {
    v4 = 974LL;
    goto LABEL_3;
  }
  return 0LL;
}
