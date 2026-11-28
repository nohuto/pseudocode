/*
 * XREFs of PmIoctlDeleteSpacesMetadata @ 0x1C001CFA0
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002620 (PmFilterDeviceControl.c)
 * Callees:
 *     PmDeleteSpacesMetadata @ 0x1C001CF00 (PmDeleteSpacesMetadata.c)
 */

__int64 __fastcall PmIoctlDeleteSpacesMetadata(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  int v2; // eax
  struct _KMUTANT *v3; // rcx

  v1 = *(KSPIN_LOCK **)(a1 + 64);
  KeWaitForSingleObject(v1 + 8, Executive, 0, 0, 0LL);
  v2 = PmDeleteSpacesMetadata(v1);
  v3 = (struct _KMUTANT *)(v1 + 8);
  LODWORD(v1) = v2;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
