/*
 * XREFs of sub_1C00062D0 @ 0x1C00062D0
 * Callers:
 *     sub_1C0006190 @ 0x1C0006190 (sub_1C0006190.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0014C5C @ 0x1C0014C5C (sub_1C0014C5C.c)
 */

__int64 __fastcall sub_1C00062D0(__int64 a1, __int128 *a2, int a3, __int64 a4, _DWORD *a5)
{
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  _DEVICE_OBJECT *v12; // rdx
  _DEVICE_OBJECT *v13; // rcx
  int v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-48h]
  int v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+54h] [rbp-34h]

  if ( a5 )
    *a5 = 0;
  if ( KeGetCurrentIrql() )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "PASSIVE_LEVEL required\n");
    return (unsigned int)-1073741811;
  }
  if ( !a1 )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "CapabilityType cant be NULL\n");
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    if ( !a4 )
    {
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "OutputBuffer cant be NULL if OutputBufferLength is not zero\n");
      return (unsigned int)-1073741811;
    }
  }
  else if ( a4 )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL if OutputBufferLength is zero\n");
    return (unsigned int)-1073741811;
  }
  v10 = *(_DWORD *)(a1 + 216);
  if ( v10 == -1 )
  {
    if ( byte_1C001A220 )
      DbgPrintEx(
        0x4Du,
        0,
        "Could not exchange an interface with the Underlying USB core stack, querrying for capability is not possible\n");
    return (unsigned int)-1073741822;
  }
  if ( v10 == 1536 )
  {
    if ( RtlCompareMemory(a2, &unk_1C0015938, 0x10uLL) == 16 )
    {
      if ( a4 )
      {
        v9 = -1073741811;
        if ( byte_1C001A220 )
          DbgPrintEx(
            0x4Du,
            0,
            "OutputBuffer must be NULL for GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE\n");
        return (unsigned int)v9;
      }
      if ( !*(_BYTE *)(a1 + 224) )
      {
        if ( byte_1C001A220 )
          DbgPrintEx(0x4Du, 3u, "Device is not High Speed\n");
        return (unsigned int)-1073741637;
      }
      return 0;
    }
    if ( RtlCompareMemory(a2, &unk_1C0015958, 0x10uLL) != 16 )
    {
      if ( byte_1C001A220 )
        DbgPrintEx(0x4Du, 0, "QueryUsbCapability not supported/implemented by core stack\n");
      return (unsigned int)-1073741822;
    }
    if ( !a4 )
      return 0;
    v9 = -1073741811;
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL for GUID_USB_CAPABILITY_SELECTIVE_SUSPEND\n");
  }
  else
  {
    sub_1C000D000(&v15, 0LL, 40LL);
    v11 = *(_QWORD *)(a1 + 48);
    v12 = *(_DEVICE_OBJECT **)(a1 + 208);
    v13 = *(_DEVICE_OBJECT **)(a1 + 56);
    v17 = *a2;
    v15 = 2621441;
    v16 = v11;
    v18 = a3;
    v9 = sub_1C0014C5C(v13, v12);
    if ( v9 >= 0 && a5 )
      *a5 = v19;
  }
  return (unsigned int)v9;
}
