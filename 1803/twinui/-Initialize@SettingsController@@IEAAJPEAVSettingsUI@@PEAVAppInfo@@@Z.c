/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802FB7E4
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1802FB648 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A3FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18020EDE8 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802F9614 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802FB328 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1802FC67C (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802FC928 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802FC9D4 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802FCBF0 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1802FED50 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  char *v3; // r15
  signed int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v10; // cl
  int v11; // edx
  _QWORD *v12; // rax
  _OWORD *v13; // r14
  _OWORD *v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int128 v19; // [rsp+40h] [rbp-48h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  v3 = (char *)this + 64;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 27));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 184);
    *((_QWORD *)this + 24) = a2;
    v7 = DirectUI::Element::AddListener(a2, (SettingsController *)((char *)this + 184));
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             a2,
             (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v8);
        *((_QWORD *)this + 10) = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
    else
    {
      *((_QWORD *)this + 24) = 0LL;
    }
  }
  v10 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 72) = v10;
  if ( v7 >= 0 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
    if ( v11 == 1 )
    {
      if ( !v10 )
      {
        if ( (int)SettingsController::_StartTimers(this) >= 0 )
        {
          LODWORD(v18) = 0;
          *(_QWORD *)&v19 = this;
          *((_QWORD *)&v19 + 1) = SettingsController::OnDismissCommand;
          v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v13 = 0LL;
          v14 = v12;
          if ( v12 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v12);
            v13 = v14;
            v14[1] = v19;
            *(_QWORD *)v14 = &off_180423C18;
            *((_QWORD *)v14 + 4) = v18;
            v14 = 0LL;
          }
          if ( v14 )
            operator delete(v14);
          if ( v13 )
            v15 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 7) + 168LL))(
                    *((_QWORD *)this + 7),
                    v13);
          else
            v15 = -2147024882;
          if ( v15 < 0
            || (int)shell::TaskScheduler::CreateInstance(&stru_1804C7848, (struct TaskScheduler **)this + 25) < 0
            || (v16 = *((_QWORD *)this + 25),
                v20 = *((_QWORD *)a3 + 3),
                shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v16, &v20),
                (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (__int64)this + 136,
                       L"ms-windows-store:Review?PFN=%s",
                       *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0)
            || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)this + 160,
                      L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                      *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0 )
          {
            SettingsController::_StopTimers(this);
          }
          else
          {
            SettingsController::_ScheduleLoadAppCommands(this);
            *((_BYTE *)a2 + 232) = 0;
          }
          if ( v13 )
            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        return (unsigned int)v7;
      }
    }
    else if ( !v11 )
    {
      return (unsigned int)v7;
    }
    SettingsController::_ShowSystemAppCommands(this);
    *((_QWORD *)a2 + 30) = *((_QWORD *)this + 16);
  }
  return (unsigned int)v7;
}
