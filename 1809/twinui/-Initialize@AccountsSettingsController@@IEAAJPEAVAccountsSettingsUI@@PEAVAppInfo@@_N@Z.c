/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803606E8
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x18036053C (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18009ABFC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F85CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802FC988 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x18035B780 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18035BFD0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803611E0 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180361520 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x180361768 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        char a4)
{
  int v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int128 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 104);
    *((_QWORD *)this + 14) = a2;
    v7 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 104));
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 48));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v8);
        *((_QWORD *)this + 9) = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1
            && (int)AccountsSettingsController::_StartTimers(this) >= 0 )
          {
            LODWORD(v15) = 0;
            *(_QWORD *)&v16 = this;
            *((_QWORD *)&v16 + 1) = AccountsSettingsController::OnDismissCommand;
            v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v11 = v10;
            if ( v10 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v10);
              *((_OWORD *)v11 + 1) = v16;
              *v11 = &off_180463CB8;
              v11[4] = v15;
              v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 7) + 168LL))(
                      *((_QWORD *)this + 7),
                      v11);
            }
            else
            {
              v12 = -2147024882;
              v11 = 0LL;
            }
            if ( v12 < 0
              || (int)shell::TaskScheduler::CreateInstance(&stru_18051B880, (struct TaskScheduler **)this + 15) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              v13 = *((_QWORD *)this + 15);
              v17 = *((_QWORD *)a3 + 3);
              shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v13, (__int64)&v17);
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              *((_BYTE *)a2 + 240) = 0;
            }
            if ( v11 )
              (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      *((_QWORD *)this + 14) = 0LL;
    }
  }
  return (unsigned int)v7;
}
