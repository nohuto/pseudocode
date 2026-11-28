/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180363260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362AE0 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180362B34 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803635B0 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x180363698 (-_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, tagRAWINPUT *pInput)
{
  int DeviceInfo; // ebx
  CRawTouchProcessor::DeviceInfo *v5; // r12
  unsigned __int8 *Report; // rsi
  unsigned int v7; // r15d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  __int64 ReportLength; // rax
  unsigned int v10; // r14d
  __int64 v11; // rax
  CRawTouchProcessor::DeviceInfo *v12; // rbx
  CRawTouchProcessor *v13; // rcx
  tagPOINTER_DEVICE_TYPE pointerDeviceType; // eax
  IImmersiveRawInputPenNotification *ptr; // rcx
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
    pDevice = (CRawTouchProcessor::DeviceInfo *)pDevice->pbPreParsedData._obj;
    if ( pInput->data.mouse.ulButtons )
    {
      LODWORD(ReportLength) = pInput->data.hid.dwSizeHid;
      do
      {
        uNumUsages = 32;
        v10 = 0;
        if ( HidP_GetUsagesEx(HidP_Input, 0, rgUsages, &uNumUsages, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
        {
          v11 = 0LL;
          if ( uNumUsages )
          {
            while ( rgUsages[v11].UsagePage != 13 || rgUsages[v11].Usage != 66 )
            {
              v11 = (unsigned int)(v11 + 1);
              if ( (unsigned int)v11 >= uNumUsages )
                goto LABEL_11;
            }
            v10 = 1;
          }
        }
LABEL_11:
        v12 = pDevice;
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
               (PHIDP_PREPARSED_DATA)v12,
               (PCHAR)Report,
               pInput->data.hid.dwSizeHid) == 1114112 )
        {
          DeviceInfo = 0;
          if ( uNumUsages || UsageValue || cy )
          {
            CRawTouchProcessor::_MapDeviceCoordinates(v13, v5, UsageValue, cy, &ptPixels);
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
                  v10);
LABEL_19:
              ptr = spNotify.ptr_;
              if ( spNotify.ptr_ )
              {
                spNotify.ptr_ = 0LL;
                ptr->Release(ptr);
              }
              goto LABEL_25;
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
                  v10,
                  pInput->header.hDevice);
              goto LABEL_19;
            }
          }
        }
        else
        {
          DeviceInfo = -2147467259;
        }
LABEL_25:
        ReportLength = pInput->data.hid.dwSizeHid;
        ++v7;
        PreparsedData = (struct _HIDP_PREPARSED_DATA *)pDevice;
        Report += ReportLength;
      }
      while ( v7 < pInput->data.mouse.ulButtons );
    }
  }
  return (unsigned int)DeviceInfo;
}
