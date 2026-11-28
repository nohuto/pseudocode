/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x1800937C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180020C14 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180022E24 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run(
        BroadcastDVRComponent *a1)
{
  __int64 v1; // rbx
  char v2; // di
  char v3; // al
  bool v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v5 = 0;
  v2 = *(_BYTE *)(v1 + 476);
  if ( (int)BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(a1, &v5) >= 0 )
  {
    v3 = v5;
    *(_BYTE *)(v1 + 476) = v5;
    if ( v2 != v3 )
      BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)v1);
  }
  return RegNotifyChangeKeyValue(*(HKEY *)(v1 + 448), 1, 0x10000004u, *(HANDLE *)(v1 + 464), 1);
}
