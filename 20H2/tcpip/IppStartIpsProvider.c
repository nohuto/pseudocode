/*
 * XREFs of IppStartIpsProvider @ 0x1C0172FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStartIpsProvider(__int64 a1)
{
  __int64 v1; // rdi
  NTSTATUS result; // eax

  v1 = a1 + 19536;
  *(_DWORD *)(a1 + 19656) = 0;
  *(_QWORD *)(a1 + 19648) = a1 + 19640;
  *(_QWORD *)(a1 + 19640) = a1 + 19640;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 19624));
  *(_DWORD *)(v1 + 96) = 0;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)v1, (PVOID)v1, (PHANDLE)(v1 + 72));
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x10000u);
    return 0;
  }
  return result;
}
