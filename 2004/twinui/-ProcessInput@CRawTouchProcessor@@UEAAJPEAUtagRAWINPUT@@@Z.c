/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180333690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180332F70 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180332FC4 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803339E0 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x180333AC8 (-_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  int DeviceInfo; // ebx
  PHIDP_PREPARSED_DATA v5; // r12
  BYTE *Report; // rsi
  ULONG v7; // r15d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  __int64 ReportLength; // rax
  unsigned int v10; // r14d
  __int64 v11; // rax
  struct _HIDP_PREPARSED_DATA *v12; // rbx
  CRawTouchProcessor *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-99h] BYREF
  ULONG UsageLength; // [rsp+48h] [rbp-91h] BYREF
  PHIDP_PREPARSED_DATA v19; // [rsp+50h] [rbp-89h] BYREF
  ULONG UsageValue; // [rsp+58h] [rbp-81h] BYREF
  ULONG v21; // [rsp+5Ch] [rbp-7Dh] BYREF
  struct tagPOINT v22; // [rsp+60h] [rbp-79h] BYREF
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+70h] [rbp-69h] BYREF

  DeviceInfo = CRawTouchProcessor::_GetDeviceInfo((CRawTouchProcessor *)((char *)this - 24), a2->header.hDevice, &v19);
  if ( DeviceInfo >= 0 )
  {
    v5 = v19;
    Report = a2->data.hid.bRawData;
    v7 = 0;
    PreparsedData = *(struct _HIDP_PREPARSED_DATA **)v19;
    v19 = *(PHIDP_PREPARSED_DATA *)v19;
    if ( a2->data.mouse.ulButtons )
    {
      LODWORD(ReportLength) = a2->data.hid.dwSizeHid;
      do
      {
        UsageLength = 32;
        v10 = 0;
        if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
        {
          v11 = 0LL;
          if ( UsageLength )
          {
            while ( ButtonList[v11].UsagePage != 13 || ButtonList[v11].Usage != 66 )
            {
              v11 = (unsigned int)(v11 + 1);
              if ( (unsigned int)v11 >= UsageLength )
                goto LABEL_11;
            }
            v10 = 1;
          }
        }
LABEL_11:
        v12 = v19;
        if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, v19, (PCHAR)Report, a2->data.hid.dwSizeHid) == 1114112
          && HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v21, v12, (PCHAR)Report, a2->data.hid.dwSizeHid) == 1114112 )
        {
          DeviceInfo = 0;
          if ( UsageLength || UsageValue || v21 )
          {
            CRawTouchProcessor::_MapDeviceCoordinates(v13, v5, UsageValue, v21, &v22);
            v14 = *((_DWORD *)v5 + 10);
            if ( v14 == 3 )
            {
              v17 = 0LL;
              DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                             (_QWORD *)this - 1,
                             &v17);
              if ( DeviceInfo >= 0 )
                (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v22, v10);
LABEL_19:
              v15 = v17;
              if ( v17 )
              {
                v17 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              goto LABEL_25;
            }
            if ( (unsigned int)(v14 - 1) <= 1 )
            {
              v17 = 0LL;
              DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                             (_QWORD *)this - 1,
                             &v17);
              if ( DeviceInfo >= 0 )
                (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD, HANDLE))(*(_QWORD *)v17 + 24LL))(
                  v17,
                  v22,
                  v10,
                  a2->header.hDevice);
              goto LABEL_19;
            }
          }
        }
        else
        {
          DeviceInfo = -2147467259;
        }
LABEL_25:
        ReportLength = a2->data.hid.dwSizeHid;
        ++v7;
        PreparsedData = v19;
        Report += ReportLength;
      }
      while ( v7 < a2->data.mouse.ulButtons );
    }
  }
  return (unsigned int)DeviceInfo;
}
