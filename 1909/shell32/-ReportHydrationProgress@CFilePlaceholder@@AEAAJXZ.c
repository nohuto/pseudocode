/*
 * XREFs of ?ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C7B78
 * Callers:
 *     ?s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803C9130 (-s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$DownloadAndGoUI_UpdateProgress@AEAKAEAKAEAK@CloudFilesTelemetry@@SAXAEAK00@Z @ 0x1803C5364 (--$DownloadAndGoUI_UpdateProgress@AEAKAEAKAEAK@CloudFilesTelemetry@@SAXAEAK00@Z.c)
 *     ?GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z @ 0x1803C7204 (-GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z.c)
 */

__int64 __fastcall CFilePlaceholder::ReportHydrationProgress(CFilePlaceholder *this)
{
  __int64 v2; // rdx
  int TransferProgress; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 99) )
  {
    v2 = 831LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*((_QWORD *)this + 100) )
  {
    v2 = 832LL;
    goto LABEL_3;
  }
  TransferProgress = CFilePlaceholder::GetTransferProgress(this, &v8, &v7);
  if ( TransferProgress < 0 )
  {
    v5 = 836LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)TransferProgress);
    return (unsigned int)TransferProgress;
  }
  if ( v7 )
  {
    if ( v7 != 100 )
    {
      v2 = 843LL;
      goto LABEL_3;
    }
    TransferProgress = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 99) + 32LL))(
                         *((_QWORD *)this + 99),
                         *((_QWORD *)this + 101) * (unsigned __int64)v8 / 0x64);
    if ( TransferProgress < 0 )
    {
      v5 = 844LL;
      goto LABEL_8;
    }
    CloudFilesTelemetry::DownloadAndGoUI_UpdateProgress<unsigned long &,unsigned long &,unsigned long &>(
      (int *)&v8,
      (int *)&v7,
      (int *)this + 197);
    ++*((_DWORD *)this + 215);
    *((_BYTE *)this + 857) = 1;
  }
  return 0LL;
}
