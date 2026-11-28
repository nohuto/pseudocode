/*
 * XREFs of ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BD2A4
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802BC990 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1802B2AF0 (--$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@$$V@@YA-AV-$ComP.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1802B485C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipCo.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(CLauncherTipContextMenu *this)
{
  HMENU__ *i; // rcx
  int Instance; // ebx
  IImmersiveWindowManager *ptr; // rbx
  int v5; // r15d
  __int64 *v6; // rdi
  BUCKET **v7; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v9; // rcx
  __int64 v10; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> scMask; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IEnumShutdownChoices> spEnum; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> > spCommand; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t szBuf[260]; // [rsp+50h] [rbp-B8h] BYREF

  for ( i = this->_hMenuShutdown; GetMenuItemCount(i) > 0; i = this->_hMenuShutdown )
    DeleteMenu(this->_hMenuShutdown, 0, 0x400u);
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll(&this->_rgShutdownCommands);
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
    ((void (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<IEnumShutdownChoices> *))scMask.ptr_->__vftable[1].AddRef)(
      scMask.ptr_,
      &spEnum);
    LODWORD(spEnum.ptr_) |= 1u;
    ((void (__fastcall *)(IImmersiveWindowManager *))scMask.ptr_->GetDefaultApplication)(scMask.ptr_);
    spCommand.ptr_ = 0LL;
    ptr = scMask.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCommand);
    Instance = ptr->__vftable[1].GetMobodyApplication(ptr, (IImmersiveApplication **)&spCommand);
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
        Instance = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, __int64, wchar_t *, int))scMask.ptr_->__vftable[2].AddRef)(
                     scMask.ptr_,
                     HIDWORD(spEnum.ptr_),
                     1LL,
                     &szBuf[4],
                     260);
        if ( Instance >= 0 )
        {
          CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)szBuf);
          v6 = *(__int64 **)szBuf;
          if ( *(_QWORD *)szBuf )
          {
            Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)szBuf + 16LL),
                         &szBuf[4],
                         0xFFFFFFFFFFFFFFFFuLL);
            if ( Instance >= 0 )
              *((_DWORD *)v6 + 2) = HIDWORD(spEnum.ptr_);
            celem = this->_rgShutdownCommands._celem;
            if ( celem != this->_rgShutdownCommands._celemCapacity
              || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgShutdownCommands,
                        celem + 1,
                        v7) >= 0 )
            {
              v9 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_rgShutdownCommands._parray[this->_rgShutdownCommands._celem++];
              if ( v9 )
              {
                v9->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v6;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
              }
            }
          }
          if ( Instance >= 0 )
            AppendMenuW(this->_hMenuShutdown, 0, v5, &szBuf[4]);
          if ( v6 )
          {
            v10 = *v6;
            *(_QWORD *)szBuf = 0LL;
            (*(void (__fastcall **)(__int64 *))(v10 + 16))(v6);
          }
        }
        ++v5;
      }
      while ( Instance >= 0 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCommand);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&scMask);
  return (unsigned int)Instance;
}
