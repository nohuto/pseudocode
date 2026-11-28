/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1802FF5A0
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1802FF440 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A3FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18020EDE8 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802F9614 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802FB328 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1802FED50 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18030004C (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180300370 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x18030058C (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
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
  _OWORD *v11; // r14
  _OWORD *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int128 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 27));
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
            LODWORD(v16) = 0;
            *(_QWORD *)&v17 = this;
            *((_QWORD *)&v17 + 1) = AccountsSettingsController::OnDismissCommand;
            v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v11 = 0LL;
            v12 = v10;
            if ( v10 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v10);
              v11 = v12;
              v12[1] = v17;
              *(_QWORD *)v12 = &off_180423C18;
              *((_QWORD *)v12 + 4) = v16;
              v12 = 0LL;
            }
            if ( v12 )
              operator delete(v12);
            if ( v11 )
              v13 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 7) + 168LL))(
                      *((_QWORD *)this + 7),
                      v11);
            else
              v13 = -2147024882;
            if ( v13 < 0
              || (int)shell::TaskScheduler::CreateInstance(&stru_1804C7A18, (struct TaskScheduler **)this + 15) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              v14 = *((_QWORD *)this + 15);
              v18 = *((_QWORD *)a3 + 3);
              shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v14, (__int64)&v18);
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              *((_BYTE *)a2 + 232) = 0;
            }
            if ( v11 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v11 + 16LL))(v11);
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
