/*
 * XREFs of HidpGetDeviceFlags @ 0x1C000C0C0
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 a1, __int64 *a2)
{
  void *v3; // rdi
  NTSTATUS DeviceProperty; // eax
  int v6; // edx
  ULONG v7; // esi
  PVOID PoolWithTag; // rax
  int v9; // edx
  NTSTATUS v10; // eax
  int v11; // edx
  __int64 v12; // rdx
  PULONG ResultLength; // [rsp+20h] [rbp-59h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-59h]
  ULONG BufferLength; // [rsp+40h] [rbp-39h] BYREF
  __int64 v16; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-19h] BYREF

  BufferLength = 0;
  v3 = 0LL;
  *a2 = 0LL;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(*(_QWORD *)a1 + 64LL),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    v7 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x43646948u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v7);
    if ( !v3 )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 600),
        v9,
        3,
        68,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *(_QWORD *)a1);
      goto LABEL_19;
    }
  }
  else if ( DeviceProperty < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v6,
      3,
      69,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *(_QWORD *)a1,
      DeviceProperty);
    return;
  }
  v10 = IoGetDeviceProperty(
          **(PDEVICE_OBJECT **)(*(_QWORD *)a1 + 64LL),
          DevicePropertyEnumeratorName,
          BufferLength,
          v3,
          &BufferLength);
  if ( v10 < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v11,
      3,
      70,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *(_QWORD *)a1,
      v10);
    goto LABEL_19;
  }
  if ( v3 )
  {
    if ( wcsncmp(L"USB", (const wchar_t *)v3, 3uLL) )
      goto LABEL_19;
    *(_BYTE *)(a1 + 1848) = 1;
  }
  LODWORD(ResultLength) = *(unsigned __int16 *)(a1 + 34);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x50uLL,
         L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
         *(unsigned __int16 *)(a1 + 32),
         ResultLength,
         *(unsigned __int16 *)(a1 + 36)) < 0 )
  {
    v12 = 3774LL;
LABEL_15:
    TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", v12);
    goto LABEL_19;
  }
  KseQueryDeviceFlags(pszDest, L"HID", &v17);
  LODWORD(ResultLengtha) = *(unsigned __int16 *)(a1 + 34);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x50uLL,
         L"HID:USB\\VID_%04X&PID_%04X",
         *(unsigned __int16 *)(a1 + 32),
         ResultLengtha) < 0 )
  {
    v12 = 3792LL;
    goto LABEL_15;
  }
  KseQueryDeviceFlags(pszDest, L"HID", &v16);
  *a2 = v17 | v16;
LABEL_19:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
