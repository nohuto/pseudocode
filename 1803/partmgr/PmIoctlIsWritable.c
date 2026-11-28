/*
 * XREFs of PmIoctlIsWritable @ 0x1C001BB40
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002620 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlIsWritable(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(v2 + 528) & 2LL;
  KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
  result = (unsigned int)v4 != 0LL ? 0xC00000A2 : 0;
  if ( !v4 )
  {
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
    return a2[12];
  }
  return result;
}
