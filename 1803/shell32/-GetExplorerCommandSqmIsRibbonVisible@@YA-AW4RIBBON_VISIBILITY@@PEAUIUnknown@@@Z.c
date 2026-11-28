/*
 * XREFs of ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z @ 0x18017D95C
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetExplorerCommandSqmIsRibbonVisible(IUnknown *a1)
{
  int v2; // edi
  unsigned int v3; // esi
  int v4; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  v3 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_dd1e51a4_d5b4_43af_a035_ad82dd663bb7,
         &ppvOut) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut);
    if ( v4 )
    {
      if ( v4 == 1 )
        v2 = 2;
      v3 = v2;
    }
    else
    {
      v3 = 3;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
