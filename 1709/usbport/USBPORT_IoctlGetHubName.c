/*
 * XREFs of USBPORT_IoctlGetHubName @ 0x1C003406C
 * Callers:
 *     USBPORT_Dispatch @ 0x1C000CEB0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     USBPORT_GetSymbolicName @ 0x1C003CBD4 (USBPORT_GetSymbolicName.c)
 */

__int64 __fastcall USBPORT_IoctlGetHubName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ebp
  unsigned __int64 v7; // r14
  int SymbolicName; // edi
  int Length; // edi
  __int64 *IoRequestFromObject; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a3 + 24);
  v6 = 0;
  v7 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( (unsigned int)v7 < 6 )
    return 3221225507LL;
  SymbolicName = USBPORT_GetSymbolicName(a2, a1, &UnicodeString);
  if ( SymbolicName >= 0 )
  {
    Length = UnicodeString.Length;
    if ( v7 < (unsigned __int64)UnicodeString.Length + 6 )
    {
      v6 = 6;
      *(_DWORD *)v3 = UnicodeString.Length + 6;
      *(_WORD *)(v3 + 4) = 0;
    }
    else
    {
      memmove((void *)(v3 + 4), UnicodeString.Buffer, UnicodeString.Length);
      v6 = Length + 6;
      *(_DWORD *)v3 = *(_DWORD *)(a3 + 56);
    }
    RtlFreeUnicodeString(&UnicodeString);
    SymbolicName = 0;
  }
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, a3);
  USBPORT_Core_IoCompleteIrp(v6, (_IRP *)a3, 0LL, SymbolicName, v6);
  USBPORT_Core_FreeIoRequest((__int64)IoRequestFromObject);
  return (unsigned int)SymbolicName;
}
