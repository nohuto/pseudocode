/*
 * XREFs of HidpGetDeviceFlags @ 0x1C0009C70
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00022C0 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0017070 (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 *a1, __int64 *a2)
{
  void *v2; // rbx
  __int64 v5; // rax
  NTSTATUS DeviceProperty; // eax
  int v7; // edx
  ULONG v8; // esi
  PVOID PoolWithTag; // rax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  PULONG ResultLength; // [rsp+20h] [rbp-B8h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-B8h]
  ULONG BufferLength; // [rsp+40h] [rbp-98h] BYREF
  __int64 v16; // [rsp+48h] [rbp-90h] BYREF
  __int64 v17; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(v5 + 64),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    v8 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x43646948u);
    v2 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v8);
    if ( !v2 )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_q(a1[75], v10, 3, 68, (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids, *a1);
      goto LABEL_12;
    }
  }
  else if ( DeviceProperty < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qd(
      a1[75],
      v7,
      3,
      69,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
      *a1,
      DeviceProperty);
    return;
  }
  v11 = IoGetDeviceProperty(
          **(PDEVICE_OBJECT **)(*a1 + 64),
          DevicePropertyEnumeratorName,
          BufferLength,
          v2,
          &BufferLength);
  if ( v11 < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qd(a1[75], v12, 3, 70, (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids, *a1, v11);
  }
  else
  {
    if ( !v2 )
      goto LABEL_9;
    if ( !wcsncmp(L"USB", (const wchar_t *)v2, 3uLL) )
    {
      *((_BYTE *)a1 + 1896) = 1;
LABEL_9:
      LODWORD(ResultLength) = *((unsigned __int16 *)a1 + 17);
      if ( RtlStringCbPrintfW(
             pszDest,
             0x50uLL,
             L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
             *((unsigned __int16 *)a1 + 16),
             ResultLength,
             *((unsigned __int16 *)a1 + 18)) < 0 )
      {
        TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 3905LL);
      }
      else
      {
        KseQueryDeviceFlags(pszDest, L"HID", &v17);
        LODWORD(ResultLengtha) = *((unsigned __int16 *)a1 + 17);
        if ( RtlStringCbPrintfW(
               pszDest,
               0x50uLL,
               L"HID:USB\\VID_%04X&PID_%04X",
               *((unsigned __int16 *)a1 + 16),
               ResultLengtha) < 0 )
        {
          TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", 3923LL);
        }
        else
        {
          KseQueryDeviceFlags(pszDest, L"HID", &v16);
          *a2 = v17 | v16;
        }
      }
    }
  }
LABEL_12:
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
