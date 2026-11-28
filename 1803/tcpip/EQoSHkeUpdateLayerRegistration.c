/*
 * XREFs of EQoSHkeUpdateLayerRegistration @ 0x1C0140E08
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C0209A64 (EQoSProcessPolicyChangeNotification.c)
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C020A1D0 (EQoSHkeClientNotifyAttachProvider.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     EQoSHkeDeregister @ 0x1C020A418 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C020A4E8 (EQoSHkeRegister.c)
 */

__int64 EQoSHkeUpdateLayerRegistration()
{
  char v0; // bl
  PVOID *v1; // rcx
  PVOID *v2; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v1 = (PVOID *)EQoSPolicyTableList;
  while ( v1 != &EQoSPolicyTableList )
  {
    v2 = v1;
    v1 = (PVOID *)*v1;
    if ( v2[7] )
    {
      v0 = 1;
      break;
    }
  }
  _InterlockedDecrement(&dword_1C01E6468);
  KeLowerIrql(NewIrql);
  if ( v0 == 1 )
    return EQoSHkeRegister();
  else
    return EQoSHkeDeregister();
}
