/*
 * XREFs of IPsecOffloadIfCapacity @ 0x1C022BEEC
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C022A844 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     IPSecAcquireLockItomIf @ 0x1C0175CB0 (IPSecAcquireLockItomIf.c)
 *     IPSecDeRefItomIf @ 0x1C0175D0C (IPSecDeRefItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x1C0175F34 (IPSecReleaseLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02214C0 (IPSecFindAndRefUpInterface.c)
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
    IPSecReleaseLockItomIf(v5, &v8);
    IPSecDeRefItomIf(v6, (PVOID *)&v9);
    return v4 < (unsigned int)v3;
  }
  return v2;
}
