/*
 * XREFs of McTemplateK0pppppn @ 0x1C001AA20
 * Callers:
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0013600 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C00137C0 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0013C20 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0013FF0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C00142C0 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0014810 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0014AE0 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0014D20 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0014FB0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     Etw_TransferXrbDispatch @ 0x1C001C3C8 (Etw_TransferXrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C001C694 (Etw_GetStatusUrbDispatch.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C001A4FC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pppppn(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-59h] BYREF
  va_list v5; // [rsp+40h] [rbp-49h]
  __int64 v6; // [rsp+48h] [rbp-41h]
  va_list v7; // [rsp+50h] [rbp-39h]
  __int64 v8; // [rsp+58h] [rbp-31h]
  va_list v9; // [rsp+60h] [rbp-29h]
  __int64 v10; // [rsp+68h] [rbp-21h]
  va_list v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  va_list v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+90h] [rbp+7h]
  int v16; // [rsp+98h] [rbp+Fh]
  int v17; // [rsp+9Ch] [rbp+13h]
  __int64 v18; // [rsp+D8h] [rbp+4Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+4Fh]
  __int64 v20; // [rsp+E0h] [rbp+57h] BYREF
  va_list va1; // [rsp+E0h] [rbp+57h]
  __int64 v22; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+E8h] [rbp+5Fh]
  __int64 v24; // [rsp+F0h] [rbp+67h] BYREF
  va_list va3; // [rsp+F0h] [rbp+67h]
  __int64 v26; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+F8h] [rbp+6Fh]
  __int64 v28; // [rsp+100h] [rbp+77h]
  __int64 v29; // [rsp+108h] [rbp+7Fh]
  va_list va5; // [rsp+110h] [rbp+87h] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v26 = va_arg(va5, _QWORD);
  v28 = va_arg(va5, _QWORD);
  v29 = va_arg(va5, _QWORD);
  v6 = 8LL;
  v17 = 0;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  v15 = v29;
  v16 = v28;
  v10 = 8LL;
  v12 = 8LL;
  v14 = 8LL;
  return McGenEventWriteKM(a1, a2, a3, 7u, &v4);
}
