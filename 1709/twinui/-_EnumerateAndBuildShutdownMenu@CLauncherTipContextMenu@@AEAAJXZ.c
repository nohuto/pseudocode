/*
 * XREFs of ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CACA0
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802CA40C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1802C1AE0 (--$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@YA-AV-$ComPtr@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1802C3470 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(CLauncherTipContextMenu *this)
{
  HMENU__ *i; // rcx
  int Instance; // ebx
  ITaskService *ptr; // rbx
  int v5; // r15d
  __int64 v6; // rdi
  unsigned __int64 v7; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // rcx
  IAppLayoutItem v10; // rax
  Microsoft::WRL::ComPtr<ITaskService> scMask; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IEnumShutdownChoices> spEnum; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> > spCommand; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t szBuf[260]; // [rsp+50h] [rbp-B8h] BYREF

  for ( i = this->_hMenuShutdown; GetMenuItemCount(i) > 0; i = this->_hMenuShutdown )
    DeleteMenu(this->_hMenuShutdown, 0, 0x400u);
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> > > *)&this->_rgShutdownCommands);
  scMask.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&scMask);
  Instance = CoCreateInstance(
               &CLSID_AuthUIShutdownChoices,
               0LL,
               1u,
               &GUID_bfdc5e2f_3402_49b3_8740_91d6dc5dbb15,
               (LPVOID *)&scMask.ptr_);
  if ( Instance >= 0 )
  {
    ((void (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<IEnumShutdownChoices> *))scMask.ptr_->Invoke)(
      scMask.ptr_,
      &spEnum);
    LODWORD(spEnum.ptr_) |= 1u;
    ((void (__fastcall *)(ITaskService *))scMask.ptr_->GetTypeInfo)(scMask.ptr_);
    spCommand.ptr_ = 0LL;
    ptr = scMask.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCommand);
    Instance = ((__int64 (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> > *))ptr->GetRunningTasks)(
                 ptr,
                 &spCommand);
    if ( Instance >= 0 )
    {
      v5 = 4000;
      do
      {
        if ( spCommand.ptr_->__vftable[1].QueryInterface(
               spCommand.ptr_,
               (const _GUID *const)1,
               (void **)((char *)&spEnum.ptr_ + 4)) )
        {
          break;
        }
        Instance = ((__int64 (__fastcall *)(ITaskService *, _QWORD, __int64, wchar_t *, int))scMask.ptr_->get_Connected)(
                     scMask.ptr_,
                     HIDWORD(spEnum.ptr_),
                     1LL,
                     &szBuf[4],
                     260);
        if ( Instance >= 0 )
        {
          CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)szBuf);
          v6 = *(_QWORD *)szBuf;
          if ( *(_QWORD *)szBuf )
          {
            Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)szBuf + 16LL),
                         &szBuf[4],
                         0xFFFFFFFFFFFFFFFFuLL);
            if ( Instance >= 0 )
              *(_DWORD *)(v6 + 8) = HIDWORD(spEnum.ptr_);
            celem = this->_rgShutdownCommands._celem;
            if ( celem != this->_rgShutdownCommands._celemCapacity
              || CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgShutdownCommands,
                   celem + 1,
                   v7) >= 0 )
            {
              v9 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgShutdownCommands._parray[this->_rgShutdownCommands._celem++];
              if ( v9 )
              {
                v9->ptr_ = (IAppLayoutItem *)v6;
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9);
              }
            }
          }
          if ( Instance >= 0 )
            AppendMenuW(this->_hMenuShutdown, 0, v5, &szBuf[4]);
          if ( v6 )
          {
            v10.__vftable = *(IAppLayoutItem_vtbl **)v6;
            *(_QWORD *)szBuf = 0LL;
            v10.Release((IUnknown *)v6);
          }
        }
        ++v5;
      }
      while ( Instance >= 0 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCommand);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&scMask);
  return (unsigned int)Instance;
}
