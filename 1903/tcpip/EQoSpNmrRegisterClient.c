/*
 * XREFs of EQoSpNmrRegisterClient @ 0x1C0230B0C
 * Callers:
 *     EQoSpNetRateControlDispatch @ 0x1C0230870 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 EQoSpNmrRegisterClient()
{
  char *PoolWithTag; // rax
  char *v1; // rbx
  NTSTATUS v3; // ebx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x79535145u);
  EQoSpNmrBindingContext = PoolWithTag;
  v1 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, 0x90uLL);
  *((_WORD *)v1 + 1) = 72;
  *((_QWORD *)v1 + 1) = EQoSpNotifyAttachProvider;
  *((_QWORD *)v1 + 2) = EQoSpNotifyDetachProvider;
  *((_WORD *)v1 + 17) = 40;
  *((_QWORD *)v1 + 5) = &NPI_UQOS_INTERFACE_ID;
  *((_QWORD *)v1 + 6) = &NPI_MS_EQOSPROXY_MODULEID;
  *((_QWORD *)v1 + 8) = v1 + 72;
  *((_DWORD *)v1 + 28) = -1;
  *((_DWORD *)v1 + 18) = 2883586;
  *(_OWORD *)(v1 + 76) = EQoSpNmrClientRegistrationName;
  *((_DWORD *)v1 + 23) = 121;
  v3 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)v1, 0LL, (PHANDLE)v1 + 15);
  if ( v3 < 0 )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
  return (unsigned int)v3;
}
