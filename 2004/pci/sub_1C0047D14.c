/*
 * XREFs of sub_1C0047D14 @ 0x1C0047D14
 * Callers:
 *     sub_1C0049C54 @ 0x1C0049C54 (sub_1C0049C54.c)
 * Callees:
 *     sub_1C000BD5C @ 0x1C000BD5C (sub_1C000BD5C.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00439EC @ 0x1C00439EC (sub_1C00439EC.c)
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 */

__int64 __fastcall sub_1C0047D14(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned int v11; // edi
  _DEVICE_OBJECT *v13; // rcx
  NTSTATUS v14; // ebx
  HANDLE v15; // rbx
  HANDLE v16; // rbx
  _QWORD *v18; // rdx
  _DWORD *v19; // rax
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+E0h] [rbp-20h]
  const wchar_t *v29; // [rsp+E8h] [rbp-18h]
  _DWORD *v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h]
  _DWORD *v32; // [rsp+100h] [rbp+0h]
  int v33; // [rsp+108h] [rbp+8h]
  int v34; // [rsp+118h] [rbp+18h]
  const wchar_t *v35; // [rsp+120h] [rbp+20h]
  unsigned int *v36; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+130h] [rbp+30h]
  unsigned int *v38; // [rsp+138h] [rbp+38h]
  int v39; // [rsp+140h] [rbp+40h]
  int v40; // [rsp+150h] [rbp+50h]
  const wchar_t *v41; // [rsp+158h] [rbp+58h]
  unsigned int *v42; // [rsp+160h] [rbp+60h]
  int v43; // [rsp+168h] [rbp+68h]
  unsigned int *v44; // [rsp+170h] [rbp+70h]
  int v45; // [rsp+178h] [rbp+78h]
  int v46; // [rsp+188h] [rbp+88h]
  const wchar_t *v47; // [rsp+190h] [rbp+90h]
  _DWORD *v48; // [rsp+198h] [rbp+98h]
  int v49; // [rsp+1A0h] [rbp+A0h]
  _DWORD *v50; // [rsp+1A8h] [rbp+A8h]
  int v51; // [rsp+1B0h] [rbp+B0h]
  wchar_t Dest[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  v11 = 0;
  v25 = a8;
  v26 = a7;
  KeyHandle = 0LL;
  sub_1C000FAC0((__m128 *)&QueryTable, 0, 0x150uLL);
  v13 = *(_DEVICE_OBJECT **)(a1 + 128);
  Handle = 0LL;
  DeviceRegKey = 0LL;
  v14 = IoOpenDeviceRegistryKey(v13, 1u, 0xF003Fu, &DeviceRegKey);
  if ( v14 >= 0 )
  {
    v15 = DeviceRegKey;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v15) = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(DeviceRegKey);
    if ( !(_BYTE)v15 )
      return (unsigned int)-1073741275;
    v16 = KeyHandle;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Range");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v16;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v16) = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(KeyHandle);
    if ( (_BYTE)v16 )
    {
      while ( 1 )
      {
        sub_1C000BD5C(Dest, 5LL, L"%d", v11);
        if ( !(unsigned __int8)sub_1C004D264((PCWSTR)Dest, 0LL) )
          break;
        v18 = v25;
        *v25 = 0LL;
        sub_1C00439EC(0LL, v18);
        *a3 = 0;
        *a4 = 0;
        QueryTable.Flags = 288;
        QueryTable.Name = (PWSTR)L"DevicePolicy";
        v28 = 288;
        v29 = L"DevicePriority";
        v34 = 288;
        v35 = L"StartingMessage";
        v40 = 288;
        v46 = 288;
        *a5 = 0;
        v41 = L"EndingMessage";
        v19 = (_DWORD *)v26;
        QueryTable.DefaultType = 67108868;
        v31 = 67108868;
        v37 = 67108868;
        v43 = 67108868;
        v47 = L"MessagesPerProcessor";
        v49 = 67108868;
        *a6 = 0;
        *v19 = 0;
        QueryTable.EntryContext = a3;
        QueryTable.DefaultData = a3;
        QueryTable.DefaultLength = 0;
        v30 = a4;
        v32 = a4;
        v33 = 0;
        v36 = a5;
        v38 = a5;
        v39 = 0;
        v42 = a6;
        v44 = a6;
        v45 = 0;
        v48 = v19;
        v50 = v19;
        v51 = 0;
        v14 = RtlQueryRegistryValuesEx(0x40000000u, 0LL, &QueryTable, 0LL, 0LL);
        ZwClose(0LL);
        if ( v14 >= 0 && (a2 < *a5 || a2 > *a6) )
        {
          ++v11;
          v14 = -1073741275;
          if ( v11 < 0x2710 )
            continue;
        }
        goto LABEL_13;
      }
      v14 = -1073741823;
LABEL_13:
      ZwClose(Handle);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)v14;
}
