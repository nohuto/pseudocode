/*
 * XREFs of ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x1802561C8
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x180093710 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x180256A0C (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 *__fastcall CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 1);
  operator delete(a1);
  return a1;
}
