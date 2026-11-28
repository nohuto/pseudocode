/*
 * XREFs of PmSurpriseRemoval @ 0x1C001CF68
 * Callers:
 *     PmPnp @ 0x1C001B2A0 (PmPnp.c)
 * Callees:
 *     PmRemoveHelper @ 0x1C0004E9C (PmRemoveHelper.c)
 */

__int64 __fastcall PmSurpriseRemoval(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi

  v2 = *(_QWORD *)(a1 + 64);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), a2);
  v4 = *((_DWORD *)a2 + 12);
  PmRemoveHelper(v2);
  IofCompleteRequest(a2, 0);
  return v4;
}
