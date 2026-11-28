/*
 * XREFs of USBPORT_FlushCachedRegistryKeys @ 0x1C0036EC8
 * Callers:
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FlushCachedRegistryKeys(__int64 a1)
{
  int *v1; // rbx
  PVOID **v2; // rdi
  PVOID *v3; // rbx
  PVOID *v4; // rax

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = (PVOID **)(v1 + 1310);
  while ( *v2 != (PVOID *)v2 )
  {
    v3 = *v2;
    if ( (*v2)[1] != v2 || (v4 = (PVOID *)*v3, *((PVOID **)*v3 + 1) != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = v2;
    USBPORT_AssertSig((ULONG_PTR)(v3 - 1), *((_DWORD *)v3 - 2), 0x43676572u);
    ExFreePoolWithTag(v3[3], 0x70627375u);
    ExFreePoolWithTag(v3 - 1, 0x70627375u);
  }
}
