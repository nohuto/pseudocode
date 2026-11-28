/*
 * XREFs of USBPORTSVC_GetMiniportRegistryKeyValue @ 0x1C0018920
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0018978 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORTSVC_GetMiniportRegistryKeyValue(__int64 a1, char a2, int a3, int a4, void *a5, int a6)
{
  int v6; // r9d

  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v6 = a3;
  LOBYTE(a3) = a2;
  return (unsigned int)USBPORT_GetCachedRegistryKeyValueForPdo(
                         *(_QWORD *)(a1 - 7152),
                         *(_QWORD *)(a1 - 6144),
                         a3,
                         v6,
                         a4,
                         a5,
                         a6) != 0
       ? 8
       : 0;
}
