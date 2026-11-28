/*
 * XREFs of ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180402478
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x18008BC90 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005EDF8 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060064 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180401F6C (--$Make@VCMessageNotificationHolder@@AEAPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 *     ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x180402388 (-Advise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindow.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RegisterMsgArray(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rsi
  signed int CurrentApartmentId; // ebx
  int v10; // edi
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF
  __int64 v16; // [rsp+90h] [rbp+50h] BYREF
  __int64 v17; // [rsp+98h] [rbp+58h] BYREF

  v8 = (a1 + 160) & -(__int64)(a1 != 0);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v14);
  if ( CurrentApartmentId >= 0 && (_DWORD)v14 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  *a4 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v16 = a3;
  v17 = a2;
  v15 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>> * &,IImmersiveWindowMessageNotification * &>(
    (__int64 *)&v14,
    &v17,
    &v16);
  if ( v14 )
    v10 = (**v14)(v14, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, &v15);
  else
    v10 = -2147024882;
  v11 = (__int64)v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v10 >= 0 )
    v10 = CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(a1 + 208, v15, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
