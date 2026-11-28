/*
 * XREFs of ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x1800179C0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AA70 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000D232 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove(__int64 a1, unsigned int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 172);
  if ( a2 < v2 - 1 )
  {
    memcpy_0(
      (void *)(*(_QWORD *)(a1 + 160) + 16LL * a2),
      (const void *)(*(_QWORD *)(a1 + 160) + 16LL * (a2 + 1)),
      16 * (v2 - a2) - 16);
    v2 = *(_DWORD *)(a1 + 172);
  }
  *(_DWORD *)(a1 + 172) = v2 - 1;
  return 0LL;
}
