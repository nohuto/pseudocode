/*
 * XREFs of USBPORT_IoctlGetHubName @ 0x1C00369CC
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014F9C (USBPORT_Core_FreeIoRequest.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     USBPORT_GetSymbolicName @ 0x1C003F968 (USBPORT_GetSymbolicName.c)
 */

__int64 __fastcall USBPORT_IoctlGetHubName(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rbx
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  int SymbolicName; // edi
  _WORD *v10; // rcx
  __int64 *IoRequestFromObject; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(unsigned int **)(a3 + 24);
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v6 = 0;
  v7 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( (unsigned int)v7 < 6 )
    return 3221225507LL;
  SymbolicName = USBPORT_GetSymbolicName(a2, a1, &UnicodeString);
  if ( SymbolicName >= 0 )
  {
    v10 = v3 + 1;
    v6 = UnicodeString.Length + 6;
    if ( v7 < (unsigned __int64)UnicodeString.Length + 6 )
    {
      *v3 = v6;
      v6 = 6;
      *v10 = 0;
    }
    else
    {
      memmove(v10, UnicodeString.Buffer, UnicodeString.Length);
      *v3 = *(_DWORD *)(a3 + 56);
    }
    RtlFreeUnicodeString(&UnicodeString);
    SymbolicName = 0;
  }
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, a3);
  USBPORT_Core_IoCompleteIrp(v6, (_IRP *)a3, 0LL, SymbolicName, v6);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return (unsigned int)SymbolicName;
}
