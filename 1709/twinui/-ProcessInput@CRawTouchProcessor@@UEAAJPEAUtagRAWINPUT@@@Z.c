/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180394B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180394550 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803945A0 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x180394EB4 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x180394FC0 (-_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, tagRAWINPUT *pInput)
{
  int DeviceInfo; // ebx
  CRawTouchProcessor::DeviceInfo *v5; // r12
  unsigned __int8 *Report; // rsi
  unsigned int v7; // r14d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rax
  CRawTouchProcessor::DeviceInfo *v11; // rbx
  CRawTouchProcessor *v12; // rcx
  tagPOINTER_DEVICE_TYPE pointerDeviceType; // eax
  IImmersiveRawInputPenNotification *ptr; // rcx
  ULONG ReportLength; // [rsp+30h] [rbp-A9h]
  Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> spNotify; // [rsp+40h] [rbp-99h] BYREF
  unsigned int uNumUsages; // [rsp+48h] [rbp-91h] BYREF
  CRawTouchProcessor::DeviceInfo *pDevice; // [rsp+50h] [rbp-89h] BYREF
  unsigned int UsageValue; // [rsp+58h] [rbp-81h] BYREF
  unsigned int cy; // [rsp+5Ch] [rbp-7Dh] BYREF
  tagPOINT ptPixels; // [rsp+60h] [rbp-79h] BYREF
  _USAGE_AND_PAGE rgUsages[32]; // [rsp+70h] [rbp-69h] BYREF

  DeviceInfo = CRawTouchProcessor::_GetDeviceInfo(
                 (CRawTouchProcessor *)((char *)this - 24),
                 pInput->header.hDevice,
                 &pDevice);
  if ( DeviceInfo >= 0 )
  {
    v5 = pDevice;
    Report = pInput->data.hid.bRawData;
    v7 = 0;
    PreparsedData = (struct _HIDP_PREPARSED_DATA *)pDevice->pbPreParsedData._obj;
    for ( pDevice = (CRawTouchProcessor::DeviceInfo *)pDevice->pbPreParsedData._obj;
          v7 < pInput->data.mouse.ulButtons;
          Report += pInput->data.hid.dwSizeHid )
    {
      ReportLength = pInput->data.hid.dwSizeHid;
      v9 = 0;
      uNumUsages = 32;
      if ( HidP_GetUsagesEx(HidP_Input, 0, rgUsages, &uNumUsages, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
      {
        v10 = 0LL;
        if ( uNumUsages )
        {
          while ( rgUsages[v10].UsagePage != 13 || rgUsages[v10].Usage != 66 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= uNumUsages )
              goto LABEL_10;
          }
          v9 = 1;
        }
      }
LABEL_10:
      v11 = pDevice;
      if ( HidP_GetUsageValue(
             HidP_Input,
             1u,
             0,
             0x30u,
             &UsageValue,
             (PHIDP_PREPARSED_DATA)pDevice,
             (PCHAR)Report,
             pInput->data.hid.dwSizeHid) == 1114112
        && HidP_GetUsageValue(
             HidP_Input,
             1u,
             0,
             0x31u,
             &cy,
             (PHIDP_PREPARSED_DATA)v11,
             (PCHAR)Report,
             pInput->data.hid.dwSizeHid) == 1114112 )
      {
        DeviceInfo = 0;
        if ( uNumUsages || UsageValue || cy )
        {
          CRawTouchProcessor::_MapDeviceCoordinates(v12, v5, UsageValue, cy, &ptPixels);
          pointerDeviceType = v5->pointerDeviceType;
          if ( pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
          {
            spNotify.ptr_ = 0LL;
            DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                           (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1]._htDevices._rgBuckets,
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputTouchNotification> >)&spNotify);
            if ( DeviceInfo >= 0 )
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))spNotify.ptr_->ObservedPenInput)(
                spNotify.ptr_,
                ptPixels,
                v9);
LABEL_18:
            ptr = spNotify.ptr_;
            if ( spNotify.ptr_ )
            {
              spNotify.ptr_ = 0LL;
              ptr->Release(ptr);
            }
            goto LABEL_24;
          }
          if ( (unsigned int)(pointerDeviceType - 1) <= 1 )
          {
            spNotify.ptr_ = 0LL;
            DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                           (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1]._htDevices._rgBuckets,
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputPenNotification> >)&spNotify);
            if ( DeviceInfo >= 0 )
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))spNotify.ptr_->ObservedPenInput)(
                spNotify.ptr_,
                ptPixels,
                v9,
                pInput->header.hDevice);
            goto LABEL_18;
          }
        }
      }
      else
      {
        DeviceInfo = -2147467259;
      }
LABEL_24:
      ++v7;
      PreparsedData = (struct _HIDP_PREPARSED_DATA *)pDevice;
    }
  }
  return (unsigned int)DeviceInfo;
}
