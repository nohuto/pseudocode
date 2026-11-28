/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802282C0
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180230CD0 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180226850 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180226C0C (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802272DC (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ @ 0x180228810 (-StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180228930 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x18022F73C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180230234 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802304C4 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x1802306B8 (-_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180230AD4 (-reset@-$shared_object@V-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1803018F8 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1803B80CC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1803B8890 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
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
  unsigned __int64 v17; // rdx
  unsigned __int64 i; // rdi
  CapabilityUtils::CapabilityDisplayData *v19; // rcx
  __int64 v20; // rdx
  int x[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 hData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v25[2]; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  struct tagRECT v28; // [rsp+70h] [rbp-90h] BYREF
  void **v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[24]; // [rsp+88h] [rbp-78h] BYREF
  int v31; // [rsp+A0h] [rbp-60h]
  _DWORD v32[62]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v33[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v3 = 0;
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v29);
  v29 = &CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuShow::StartActivity((CLauncherTelemetry::LauncherTipContextMenuShow *)&v29);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v5 = byte_18055C3F0 == 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  if ( v5 )
    v3 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 88), a2);
  if ( (v3 & 0x80000000) == 0 )
  {
    *(_QWORD *)x = 0LL;
    v3 = -2147467259;
    if ( a2 )
    {
      x[0] = a2->x;
      x[1] = a2->y;
    }
    else
    {
      v28 = 0LL;
      CLauncherTipContextMenu::_GetWorkArea((CLauncherTipContextMenu *)((char *)this - 88), &v28);
      v6 = *((_BYTE *)this + 248);
      right = v28.right;
      if ( !v6 )
        right = v28.left;
      ppvOut = (void *)__PAIR64__(v28.bottom, right);
      x[1] = v28.bottom - 1;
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
      byte_18055C3F0 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
      if ( v5 )
      {
        v9 = *((_QWORD *)this + 4);
        v10 = *((_QWORD *)this + 29);
        hData = 0LL;
        *(_QWORD *)v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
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
            v28.left = x[0];
            v28.bottom = x[1];
            v28.right = x[0] + 1;
            v28.top = x[1] - 1;
            CLauncherTipContextMenu::_ExecuteShutdownCommand(v15, v13 - 4000, &v28);
          }
          v3 = 0;
        }
        if ( v13 <= 0 && GetForegroundWindow() == *((HWND *)this + 4) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *((IUnknown **)this - 9),
                 &IID_IRealmActivationHistory,
                 &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0xFFFFLL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
        byte_18055C3F0 = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
        v17 = *(_QWORD *)v25;
        for ( i = 0LL; i < v17; ++i )
        {
          v19 = *(CapabilityUtils::CapabilityDisplayData **)(hData + 8 * i);
          if ( v19 )
          {
            CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v19, v17);
            v17 = *(_QWORD *)v25;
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
  v20 = 0LL;
  if ( v3 != -2147483638 )
    v20 = v3;
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v29,
    v20);
  v29 = &CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
  wil::details::shared_object<wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v33);
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(v32);
  if ( v31 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  return v3;
}
