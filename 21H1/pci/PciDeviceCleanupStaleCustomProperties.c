/*
 * XREFs of PciDeviceCleanupStaleCustomProperties @ 0x1C003C008
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1C00474D0 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciDeviceCleanupStaleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  const DEVPROPKEY *v5; // rdx
  NTSTATUS result; // eax

  v3 = a2 + 12;
  v4 = 36LL;
  do
  {
    if ( *(int *)(v3 + 12) < 0 )
    {
      v5 = *(const DEVPROPKEY **)(v3 - 12);
      if ( v5->pid == 37 )
        result = IoSetDevicePropertyData(
                   *(PDEVICE_OBJECT *)(a1 + 128),
                   v5,
                   0,
                   *(_DWORD *)(v3 - 4),
                   *(_DWORD *)v3,
                   0,
                   0LL);
    }
    v3 += 32LL;
    --v4;
  }
  while ( v4 );
  return result;
}
