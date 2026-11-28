/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180282BA0
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18028BCE0 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180083CF0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009CE34 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180281060 (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180281420 (--1-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180281A30 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180281B78 (-Destroy@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@QEAAXXZ @ 0x1802830F4 (-StartActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180283214 (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x18028A618 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x18028B1DC (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x18028B4A0 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x18028B6A8 (-_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18028BAA0 (-reset@-$shared_object@V-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1803E8FE0 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1803E985C (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::ShowLauncherTipContextMenu(
        CLauncherTipContextMenu *this,
        struct tagPOINT *a2)
{
  unsigned int v3; // ebx
  bool v5; // r12
  char v6; // dl
  LONG right; // eax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  LANGID ThreadUILanguage; // ax
  int v12; // eax
  BOOL v13; // esi
  HWND v14; // r8
  CLauncherTipContextMenu *v15; // rcx
  signed int LastError; // eax
  IUnknown *v17; // rcx
  void *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 i; // rdi
  CapabilityUtils::CapabilityDisplayData *v21; // rcx
  __int64 v22; // rdx
  int x[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 hData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27[2]; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  struct tagRECT v30; // [rsp+70h] [rbp-90h] BYREF
  void **v31; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[24]; // [rsp+88h] [rbp-78h] BYREF
  int v33; // [rsp+A0h] [rbp-60h]
  _BYTE v34[248]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v35[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v3 = 0;
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v31);
  v31 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow::StartActivity((LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow *)&v31);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v5 = byte_1805A0024 == 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  if ( v5 )
    v3 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 88), a2);
  if ( (v3 & 0x80000000) == 0 )
  {
    x[1] = 0;
    v3 = -2147467259;
    if ( a2 )
    {
      x[0] = a2->x;
      x[1] = a2->y;
    }
    else
    {
      v30 = 0LL;
      CLauncherTipContextMenu::_GetWorkArea((CLauncherTipContextMenu *)((char *)this - 88), &v30);
      v6 = *((_BYTE *)this + 248);
      right = v30.right;
      if ( !v6 )
        right = v30.left;
      ppvOut = (void *)__PAIR64__(v30.bottom, right);
      x[1] = v30.bottom - 1;
      x[0] = right + (v6 != 0 ? -1 : 1);
    }
    if ( SetForegroundWindow(*((HWND *)this + 4)) )
    {
      if ( a2 )
      {
        if ( *((_BYTE *)this + 248) )
          v8 = x[0] - 5;
        else
          v8 = x[0] + 5;
        SetCursorPos(v8, x[1] - 5);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
      byte_1805A0024 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
      if ( v5 )
      {
        v9 = *((_QWORD *)this + 4);
        v10 = *((_QWORD *)this + 29);
        hData = 0LL;
        *(_QWORD *)v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(v10, v9, (int)x, 12, &hData);
        ThreadUILanguage = GetThreadUILanguage();
        v12 = IsBiDiLocale(ThreadUILanguage);
        v13 = TrackPopupMenu(*((HMENU *)this + 29), v12 != 0 ? 41258 : 8482, x[0], x[1], 0, *((HWND *)this + 4), 0LL);
        ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(*((HMENU *)this + 29), *((HMENU *)this + 4), v14);
        if ( v13 <= 0 )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
            v3 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v15 = (CLauncherTipContextMenu *)((char *)this - 88);
          if ( v13 < 4000 )
          {
            CLauncherTipContextMenu::_ExecuteCommand(v15, v13);
          }
          else
          {
            v30.left = x[0];
            v30.bottom = x[1];
            v30.right = x[0] + 1;
            v30.top = x[1] - 1;
            CLauncherTipContextMenu::_ExecuteShutdownCommand(v15, v13 - 4000, &v30);
          }
          v3 = 0;
        }
        if ( v13 <= 0 && GetForegroundWindow() == *((HWND *)this + 4) )
        {
          v17 = (IUnknown *)*((_QWORD *)this - 9);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 v17,
                 &IID_IRealmActivationHistory,
                 &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0xFFFFLL);
          v18 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
        byte_1805A0024 = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
        v19 = *(_QWORD *)v27;
        for ( i = 0LL; i < v19; ++i )
        {
          v21 = *(CapabilityUtils::CapabilityDisplayData **)(hData + 8 * i);
          if ( v21 )
          {
            CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v21);
            v19 = *(_QWORD *)v27;
          }
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&hData);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&hData);
      }
      else
      {
        v3 = 0;
      }
    }
  }
  v22 = 0LL;
  if ( v3 != -2147483638 )
    v22 = v3;
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v31,
    v22);
  v31 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v31);
  wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  return v3;
}
