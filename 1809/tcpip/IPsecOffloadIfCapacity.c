/*
 * XREFs of IPsecOffloadIfCapacity @ 0x1C024C9FC
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024B3C8 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x1C019CB88 (IPSecAcquireLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02428EC (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecOffloadIfCapacity(__int64 a1, __int64 *a2)
{
  char v2; // bl
  __int64 *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v9 = 0LL;
  if ( !IPSecFindAndRefUpInterface(a2, (int)a2, &v9) )
  {
    v3 = v9;
    IPSecAcquireLockItomIf((__int64)v9, &v8);
    v4 = *((_DWORD *)v3 + 17);
    LODWORD(v3) = *((_DWORD *)v3 + 25);
    AleReleaseEndpointLock(v5, &v8);
    IPSecDeRefItomIf(v6, (PVOID *)&v9);
    return v4 < (unsigned int)v3;
  }
  return v2;
}
