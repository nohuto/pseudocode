/*
 * XREFs of ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x180255AD0
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x180093710 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x180257728 (-RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x180257900 (-RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5,
           a2);
}
