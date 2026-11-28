/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E240
 * Callers:
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x18002BFA0 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x18003A9EC (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18009A38C (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800EF830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICh_ea_1800EF830.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800EF840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICh_ea_1800EF840.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18002BE70 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x18002D9E0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B14 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int result; // eax
  FileSystemInterruptSource *v3; // r10
  unsigned int v4; // ebx
  FileSystemInterruptSource *(__fastcall *v5)(FileSystemInterruptSource *, char); // rax
  __int64 (*v6)(); // rax

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 28), a2);
  v4 = result;
  if ( !result )
  {
    if ( v3 )
    {
      v5 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)v3 + 88LL);
      if ( v5 == FileSystemInterruptSource::`scalar deleting destructor' )
        FileSystemInterruptSource::`scalar deleting destructor'(v3, v4 + 1);
      else
        v5(v3, v4 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v6 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v6 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
        return v4;
      }
      v6();
    }
    return v4;
  }
  return result;
}
