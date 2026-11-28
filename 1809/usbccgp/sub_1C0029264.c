/*
 * XREFs of sub_1C0029264 @ 0x1C0029264
 * Callers:
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C00297D0 @ 0x1C00297D0 (sub_1C00297D0.c)
 */

__int64 __fastcall sub_1C0029264(__int64 a1, _IRP *a2)
{
  int v3; // ebx
  int v4; // esi
  __int64 v5; // r8
  int v6; // edx
  unsigned int v7; // edx

  v3 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL);
  v4 = 0;
  if ( !IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(a1 + 40), a2) )
    v4 = -1073741823;
  if ( (unsigned int)(v3 - 1) <= 2 )
  {
    if ( v4 < 0 )
      return (unsigned int)v4;
    v5 = *(_QWORD *)(a1 + 32);
    v6 = *(_DWORD *)(v5 + 48);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 48LL) & 0x2000) != 0 )
      v7 = v6 | 0x2000;
    else
      v7 = v6 & 0xFFFFDFFF;
    *(_DWORD *)(v5 + 48) = v7;
  }
  if ( v4 >= 0 && RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") < 0 && !*(_BYTE *)(a1 + 1376) )
  {
    *(_BYTE *)(a1 + 1376) = 1;
    sub_1C00297D0(a1);
    KeFlushQueuedDpcs();
    sub_1C0020040((PVOID)(a1 + 768), "noIdleDpcPendingEvent (wait for DPC to complete)", *(_QWORD *)(a1 + 1368));
    sub_1C0020040(
      (PVOID)(a1 + 872),
      "idleCallbackBusyEvent (waiting for IdleCallback to run to completion)",
      *(_QWORD *)(a1 + 1368));
    sub_1C0020040((PVOID)(a1 + 960), "idleCompleteEvent", *(_QWORD *)(a1 + 1368));
  }
  return (unsigned int)v4;
}
