/*
 * XREFs of ??1FileSystemInterruptSource@@EAE@XZ @ 0x69946807
 * Callers:
 *     ??_GFileSystemInterruptSource@@EAEPAXI@Z @ 0x699467E0 (--_GFileSystemInterruptSource@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69946990 (-v_CloseHandle@FileSystemInterruptSource@@EAEXXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  char *v2; // esi
  struct _DSA *v3; // eax
  int v4; // ecx
  int v5; // eax
  void (__stdcall *v6)(LPVOID); // [esp+10h] [ebp-18h] BYREF
  _DWORD v7[5]; // [esp+14h] [ebp-14h] BYREF

  *(_DWORD *)this = &FileSystemInterruptSource::`vftable';
  v2 = (char *)this + 4;
  *((_DWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_DWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource'};
  *((_DWORD *)this + 3) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_DWORD *)this + 4) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>'};
  *((_DWORD *)this + 5) = &FileSystemInterruptSource::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 6) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockCallback>'};
  if ( *((_DWORD *)this + 22) )
  {
    UnregisterDeviceNotification(*((HDEVNOTIFY *)this + 22));
    *((_DWORD *)this + 22) = 0;
  }
  v3 = (struct _DSA *)*((_DWORD *)this + 542);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, _ClearFileNotifyInformationCopy, 0);
    *((_DWORD *)this + 542) = 0;
  }
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::Suspend((unsigned int)v2, 4);
  *((_DWORD *)this + 9) = 1;
  if ( *((_DWORD *)this + 22) )
  {
    UnregisterDeviceNotification(*((HDEVNOTIFY *)this + 22));
    *((_DWORD *)this + 22) = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 10));
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((char *)this + 2212);
  v7[4] = -1;
  v4 = *((_DWORD *)this + 551);
  if ( v4 )
  {
    *((_DWORD *)this + 551) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( *((_DWORD *)this + 550) )
  {
    v7[0] = *((_DWORD *)this + 550);
    v6 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 549);
  v5 = *((_DWORD *)this + 29);
  if ( v5 && v5 != -1 )
  {
    v6 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 29);
    v7[0] = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v7, &v6);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 21);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 11);
  if ( *((int *)this + 8) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(2 * *((_DWORD *)this + 8));
}
