/*
 * XREFs of sub_1C0009E20 @ 0x1C0009E20
 * Callers:
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 * Callees:
 *     sub_1C00023B0 @ 0x1C00023B0 (sub_1C00023B0.c)
 *     sub_1C000A2B0 @ 0x1C000A2B0 (sub_1C000A2B0.c)
 *     sub_1C000A528 @ 0x1C000A528 (sub_1C000A528.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__int64 __fastcall sub_1C0009E20(PDEVICE_OBJECT DeviceObject, PDEVICE_OBJECT a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  char v5; // r13
  PVOID v6; // rsi
  int v9; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  char v17; // al
  void (__fastcall *v18)(_QWORD); // rax
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  void (__fastcall *v23)(__int64); // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v28)(__int64); // [rsp+80h] [rbp-80h]
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-70h] BYREF

  v5 = 0;
  v6 = 0LL;
  P[0] = 0LL;
  if ( KeGetCurrentIrql() )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "Irql Too High\n");
    v9 = -1073741496;
    goto LABEL_56;
  }
  if ( !byte_1C001A1DC )
  {
    dword_1C001A1D8 = NonPagedPool;
    sub_1C000D000(&VersionInformation, 0LL, 284LL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( RtlGetVersion(&VersionInformation) >= 0
      && (VersionInformation.dwMajorVersion > 6
       || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
    {
      dword_1C001A1D8 = 512;
    }
  }
  byte_1C001A1DC = 1;
  if ( !DeviceObject )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "DeviceObject cannot be NULL\n");
    goto LABEL_14;
  }
  if ( !a2 )
  {
    if ( byte_1C001A220 )
    {
      DbgPrintEx(0x4Du, 0, "TargetDeviceObject cannot be NULL\n");
      v9 = -1073741811;
LABEL_56:
      if ( a5 )
        *a5 = 0LL;
      goto LABEL_39;
    }
LABEL_14:
    v9 = -1073741811;
    goto LABEL_56;
  }
  if ( a5 )
  {
    sub_1C000A528(DeviceObject, P);
    PoolWithTag = ExAllocatePoolWithTag(dword_1C001A1D8, 0xE8uLL, 0x43627355u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "Allocation Failed\n");
      v6 = P[0];
      v9 = -1073741670;
      goto LABEL_56;
    }
    sub_1C000D000(PoolWithTag, 0LL, 232LL);
    v6 = P[0];
    if ( P[0] )
      sub_1C000A2B0(DeviceObject, P[0], v12 + 2);
    *v12 = 1145197397;
    v12[54] = 1539;
    v12[2] = 100860104;
    v12[55] = 1;
    v12[10] = 1538;
    *((_QWORD *)v12 + 7) = DeviceObject;
    v12[16] = 1130525525;
    *((_QWORD *)v12 + 9) = v12;
    *((_QWORD *)v12 + 26) = a2;
    v13 = sub_1C00023B0(DeviceObject, a2, (__int64)&unk_1C0015918, (_WORD *)v12 + 4);
    v9 = v13;
    if ( v13 < 0 )
    {
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 3u, "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_603, 0x%x\n", a2, v13);
      *((_WORD *)v12 + 4) = 152;
      *((_WORD *)v12 + 5) = 1538;
      v12[54] = 1538;
      v15 = sub_1C00023B0(DeviceObject, a2, (__int64)&unk_1C0015918, (_WORD *)v12 + 4);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = byte_1C001A220 == 0;
        v12[54] = 1536;
        if ( !v16 )
          DbgPrintEx(
            0x4Du,
            3u,
            "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_602, 0x%x\n",
            a2,
            v15);
        v9 = 0;
LABEL_31:
        if ( byte_1C001A220 )
          DbgPrintEx(0x4Du, 3u, "USBD_CreateHandle Successful: usbdHandleInfo 0x%p\n", v12);
        if ( v12[54] == 1536 )
        {
          v20 = 65608LL;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v14 = sub_1C00023B0(DeviceObject, a2, (__int64)&unk_1C0015928, &v20);
          v9 = v14;
          if ( v14 < 0 )
          {
            if ( byte_1C001A220 )
              DbgPrintEx(
                0x4Du,
                0,
                "Core stack (TargetDevieObject 0x%p) failed query to USB_BUS_INTERFACE_USBDI_GUID : USB_BUSIF_USBDI_VERSION_1, 0x%x\n",
                a2,
                v14);
            v12[54] = -1;
            v9 = 0;
            goto LABEL_38;
          }
          v17 = (char)v28;
          if ( v28 )
            v17 = v28(v21);
          *((_BYTE *)v12 + 224) = v17;
          v23(v21);
        }
        if ( v9 < 0 )
        {
          if ( v5 )
          {
            v18 = (void (__fastcall *)(_QWORD))*((_QWORD *)v12 + 14);
            if ( v18 )
              v18(*((_QWORD *)v12 + 6));
          }
          ExFreePoolWithTag(v12, 0x43627355u);
          goto LABEL_56;
        }
LABEL_38:
        *a5 = v12;
LABEL_39:
        if ( v6 )
          ExFreePoolWithTag(v6, 0x43627355u);
        return (unsigned int)v9;
      }
    }
    else
    {
      v12[54] = *((unsigned __int16 *)v12 + 5);
    }
    v5 = 1;
    goto LABEL_31;
  }
  if ( byte_1C001A220 )
    DbgPrintEx(0x4Du, 0, "USBDHandle cannot be NULL\n");
  return 3221225485LL;
}
