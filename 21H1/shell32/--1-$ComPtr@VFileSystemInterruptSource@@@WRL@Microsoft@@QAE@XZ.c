/*
 * XREFs of ??1?$ComPtr@VFileSystemInterruptSource@@@WRL@Microsoft@@QAE@XZ @ 0x69AB2B53
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z @ 0x6993A338 (-CreateFileSystemInterruptSource@CChangeNotify@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x6993A980 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySour.c)
 */

volatile signed __int32 *__thiscall Microsoft::WRL::ComPtr<FileSystemInterruptSource>::~ComPtr<FileSystemInterruptSource>(
        volatile signed __int32 **this)
{
  volatile signed __int32 *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(result);
  }
  return result;
}
