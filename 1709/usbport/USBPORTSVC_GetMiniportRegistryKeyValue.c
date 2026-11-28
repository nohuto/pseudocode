/*
 * XREFs of USBPORTSVC_GetMiniportRegistryKeyValue @ 0x1C001E770
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetCahceEntry @ 0x1C0005D78 (USBPORT_GetCahceEntry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001E850 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0036B14 (USBPORT_AddCachedRegistryKey.c)
 */

__int64 __fastcall USBPORTSVC_GetMiniportRegistryKeyValue(
        __int64 a1,
        unsigned __int8 a2,
        const void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  _DWORD *v11; // rcx
  int RegistryKeyValueForPdo; // r14d
  __int64 CahceEntry; // rax
  unsigned int v15; // ecx

  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(a1 - 6144);
  v10 = *(_QWORD *)(a1 - 7152);
  v11 = *(_DWORD **)(v10 + 64);
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v10 + 64), 0x4F444648uLL, 0LL);
  if ( (v11[332] & 0x2000) != 0 )
  {
    RegistryKeyValueForPdo = USBPORT_GetRegistryKeyValueForPdo(v11, v9, a2, a3, a4, a5, a6);
    if ( RegistryKeyValueForPdo >= 0 )
      USBPORT_AddCachedRegistryKey(v10, a2, a3, a4, a5, a6);
    if ( RegistryKeyValueForPdo )
      return 8LL;
  }
  else
  {
    CahceEntry = USBPORT_GetCahceEntry(v10, a2, a3, a4);
    if ( !CahceEntry )
      return 8LL;
    v15 = *(_DWORD *)(CahceEntry + 28);
    if ( v15 > a6 )
      return 8LL;
    memmove(a5, *(const void **)(CahceEntry + 32), v15);
  }
  return 0LL;
}
