/*
 * XREFs of ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18009A38C
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800311C8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180031428 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x18014F43C (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1802089FC (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(__int64 *a1)
{
  unsigned int result; // eax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release);
    else
      return v4();
  }
  return result;
}
