/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x180029730
 * Callers:
 *     ?SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009F5C0 (-SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18009E60C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1804609C8 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveWindowMessageService::RequestPointerDeviceNotification(
        CImmersiveWindowMessageService *this,
        IImmersiveWindowMessageNotification *pNotification,
        const IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE notificationType,
        unsigned int *pdwCookie)
{
  CImmersiveWindowMessageService *v8; // r13
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  HRESULT CurrentApartmentId; // ebx
  unsigned __int64 v12; // r8
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  HRESULT v14; // eax
  int v15; // edi
  int v17; // eax
  unsigned __int64 v18; // r8
  unsigned __int64 celem; // rcx
  unsigned int *v20; // rdx
  unsigned int *v21; // rdx
  CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int> > msgs; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int pdwAptId; // [rsp+B0h] [rbp+40h] BYREF

  v8 = (CImmersiveWindowMessageService *)((char *)this - 104);
  v9 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v10 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageService::IUnknown::__vftable
      + 4;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v10 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v10) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( notificationType != PDNT_DEVICECHANGE )
  {
    memset(&msgs, 0, sizeof(msgs));
    v17 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
            &msgs,
            1uLL,
            v12);
    celem = msgs._celem;
    if ( v17 >= 0 )
    {
      celem = msgs._celem + 1;
      msgs._celem = celem;
      v20 = &msgs._parray[celem - 1];
      if ( v20 )
      {
        *v20 = 570;
        celem = msgs._celem;
      }
    }
    if ( celem == msgs._celemCapacity )
    {
      if ( CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             &msgs,
             celem + 1,
             v18) < 0 )
      {
LABEL_30:
        v15 = CImmersiveWindowMessageService::RegisterMsgArray(v8, &msgs, pNotification, pdwCookie);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&msgs);
        goto LABEL_9;
      }
      celem = msgs._celem;
    }
    msgs._celem = celem + 1;
    v21 = &msgs._parray[celem];
    if ( v21 )
      *v21 = 569;
    goto LABEL_30;
  }
  SetSite = this->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v14 = CImmersiveWindowMessageService::Register(this, 0x238u, pNotification, pdwCookie);
  else
    v14 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, IImmersiveWindowMessageNotification *, unsigned int *))SetSite)(
            this,
            568LL,
            pNotification,
            pdwCookie);
  v15 = v14;
LABEL_9:
  if ( v15 >= 0 && !LOBYTE(this->_hwnd) )
    LOBYTE(this->_hwnd) = RegisterPointerDeviceNotifications((HWND)this->marshaller_.ptr_, 1);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return (unsigned int)v15;
}
