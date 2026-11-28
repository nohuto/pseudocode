/*
 * XREFs of SetPnpFailureDescription @ 0x1C0028F90
 * Callers:
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     GetImageBase @ 0x1C000BACC (GetImageBase.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 *     RtlUnalignedStringCbLengthW @ 0x1C000DE74 (RtlUnalignedStringCbLengthW.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C000E180 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

void __fastcall SetPnpFailureDescription(__int64 *a1, void *a2)
{
  wchar_t *Data; // rdi
  ULONG v4; // r15d
  NTSTATUS v5; // ebx
  __int64 v6; // rax
  _DEVICE_OBJECT **v7; // rcx
  _DEVICE_OBJECT *v8; // r12
  int ImageBase; // eax
  int v10; // edx
  ULONGLONG v11; // rdx
  NTSTATUS Message; // eax
  int v13; // edx
  char *v14; // rsi
  wchar_t *PoolWithTag; // rax
  ULONGLONG v16; // rdx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-49h]
  PVOID BaseAddress; // [rsp+40h] [rbp-29h] BYREF
  PMESSAGE_RESOURCE_ENTRY v19; // [rsp+48h] [rbp-21h] BYREF
  _OWORD v20[3]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  wchar_t v23; // [rsp+8Ch] [rbp+23h]

  BaseAddress = 0LL;
  v22 = *(_DWORD *)L"ys";
  Data = 0LL;
  v4 = (unsigned int)a2;
  v23 = aSystem32Driver[30];
  LOBYTE(v5) = 0;
  v6 = *a1;
  v20[0] = *(_OWORD *)L"@System32\\drivers\\hidclass.sys";
  v20[1] = *(_OWORD *)L"2\\drivers\\hidclass.sys";
  v21 = *(_QWORD *)L"ss.sys";
  v20[2] = *(_OWORD *)L"s\\hidclass.sys";
  v7 = *(_DEVICE_OBJECT ***)(v6 + 64);
  v8 = *v7;
  if ( (_DWORD)a2 )
  {
    ImageBase = GetImageBase((__int64)v7, &BaseAddress);
    v5 = ImageBase;
    if ( ImageBase < 0 )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qd(a1[75], v10, 3, 41, (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids, *a1, ImageBase);
      TraceLoggingGetImageBaseFailed((const struct _TlgProvider_t *)(unsigned int)v5, v11);
      goto LABEL_18;
    }
    Message = RtlFindMessage(BaseAddress, 0xBu, 0, v4, &v19);
    v5 = Message;
    if ( Message < 0 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qd(a1[75], v13, 3, 42, (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids, *a1, Message);
      goto LABEL_18;
    }
    a2 = (void *)(v19->Length - 4LL);
    BaseAddress = a2;
    if ( (unsigned __int64)a2 <= 0xFFFFFFFE )
    {
      v5 = RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v19->Text, (size_t)a2, (size_t *)&BaseAddress);
      if ( v5 < 0 )
      {
        TraceLoggingStrSafeOverflow(
          (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
          0xBF3uLL);
        goto LABEL_18;
      }
      v14 = (char *)BaseAddress + 90;
      BaseAddress = (char *)BaseAddress + 90;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, (SIZE_T)BaseAddress, 0x43646948u);
      Data = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (size_t)v14);
      if ( Data )
      {
        LODWORD(MessageResourceEntry) = v4;
        v5 = RtlStringCbPrintfW(Data, (size_t)v14, L"%s,#%d;%s", v20, MessageResourceEntry, v19->Text);
        if ( v5 < 0 )
        {
          v16 = 3092LL;
LABEL_14:
          TraceLoggingStrSafeOverflow(
            (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
            v16);
          goto LABEL_18;
        }
        v5 = RtlUnalignedStringCbLengthW(Data, (size_t)v14, (size_t *)&BaseAddress);
        if ( v5 < 0 )
        {
          v16 = 3101LL;
          goto LABEL_14;
        }
        v5 = IoSetDevicePropertyData(v8, &DEVPKEY_Device_DriverProblemDesc, 0, 0, 0x19u, (_DWORD)BaseAddress + 2, Data);
      }
    }
LABEL_18:
    if ( v5 >= 0 )
      goto LABEL_20;
  }
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_qd(a1[75], (_DWORD)a2, 3, 43, (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids, *a1, v5);
LABEL_20:
  if ( Data )
    ExFreePoolWithTag(Data, 0);
}
