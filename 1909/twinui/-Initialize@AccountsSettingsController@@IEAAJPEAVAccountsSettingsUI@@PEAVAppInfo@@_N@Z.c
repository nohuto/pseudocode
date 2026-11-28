/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380118
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x18037FF7C (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011B048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18029BD24 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031BFA8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x18037B604 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--CSimpleRu.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037BA10 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180380C80 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180381028 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x180381248 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        char a4)
{
  int v7; // ebp
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rdi
  _OWORD *v11; // rbx
  _OWORD *v12; // rax
  int v13; // eax
  __int64 v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int128 v19; // [rsp+40h] [rbp-48h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF
  __int64 v21; // [rsp+98h] [rbp+10h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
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
            LODWORD(v18) = 0;
            *(_QWORD *)&v19 = this;
            v10 = 0LL;
            *((_QWORD *)&v19 + 1) = AccountsSettingsController::OnDismissCommand;
            v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v12 = 0LL;
            if ( v11 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
              v10 = (__int64)v11;
              v11[1] = v19;
              *(_QWORD *)v11 = &off_180480098;
              v12 = v11;
              *((_QWORD *)v11 + 4) = v18;
            }
            v21 = v10;
            if ( v12 )
              v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(
                      *((_QWORD *)this + 7),
                      v10);
            else
              v13 = -2147024882;
            if ( v13 < 0
              || (int)shell::TaskScheduler::CreateInstance(&stru_18053DF70, (struct TaskScheduler **)this + 15) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              v14 = *((_QWORD *)this + 15);
              v20 = *((_QWORD *)a3 + 3);
              v15 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v15 )
                v16 = shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
                        v15,
                        &v20);
              else
                v16 = 0LL;
              if ( v16 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(v14 + 16) + 24LL))(
                  *(_QWORD *)(v14 + 16),
                  v16,
                  v14,
                  v14,
                  0x10000000);
                (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
              }
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              *((_BYTE *)a2 + 240) = 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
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
