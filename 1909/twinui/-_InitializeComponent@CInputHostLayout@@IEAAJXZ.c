/*
 * XREFs of ?_InitializeComponent@CInputHostLayout@@IEAAJXZ @ 0x18008D000
 * Callers:
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008A134 (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

signed int __fastcall CInputHostLayout::_InitializeComponent(char *pv)
{
  signed int result; // eax
  PTP_WORK ThreadpoolWork; // rax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]

  v5 = 0LL;
  v6 = 0LL;
  v4 = *(_OWORD *)&SID_InputHostLayout.Revision;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)(pv + 72),
             (__int64)&v4,
             1uLL);
  if ( result >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(CInputHostLayout::_s_ProcessNotificationQueue, pv, 0LL);
    *((_QWORD *)pv + 42) = ThreadpoolWork;
    if ( ThreadpoolWork )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
