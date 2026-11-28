/*
 * XREFs of CheckIppUsbAltIndex @ 0x1C000F06C
 * Callers:
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0009360 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000D200 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CheckIppUsbAltIndex(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 a3)
{
  _DWORD *Pool2; // rbx
  unsigned int v4; // esi
  BOOL v5; // edi
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition[3]; // [rsp+44h] [rbp-BCh] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v12[16]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[264]; // [rsp+C0h] [rbp-40h] BYREF

  Length = 0;
  Pool2 = 0LL;
  memset(Disposition, 0, sizeof(Disposition));
  v4 = a3;
  v5 = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( RtlStringCbPrintfW(
         pszDest,
         0x208uLL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Print\\Monitors\\USB Monitor\\IppUsbAltIndex\\VID_%04X&PID_%04X",
         a1,
         a2) >= 0
    && RtlStringCbPrintfW(v12, 0x20uLL, L"%d", v4) >= 0 )
  {
    Length = 20;
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, 20LL, 1130525525LL);
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
      RtlInitUnicodeString(&ValueName, (PCWSTR)v12);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateKey((PHANDLE)&Disposition[1], 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition) >= 0
        && ZwQueryValueKey(*(HANDLE *)&Disposition[1], &ValueName, KeyValuePartialInformation, Pool2, Length, &Length) >= 0 )
      {
        v5 = Pool2[3] != 0;
      }
    }
  }
  if ( *(_QWORD *)&Disposition[1] )
    ZwClose(*(HANDLE *)&Disposition[1]);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return v5;
}
