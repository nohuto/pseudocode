/*
 * XREFs of IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015F48C
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015F0A8 (IppClearForwardInjectionParametersAtDpc.c)
 */

unsigned int __fastcall IppDequeueForwardInjectedPacketsAtDpc(unsigned int a1)
{
  __int64 v1; // rdi
  char *v2; // rbx
  char *v3; // rbx

  v1 = 112LL * a1;
  v2 = (char *)ForwardInjectionPerProcessorState + v1 + 80;
  if ( *(_QWORD *)v2 )
  {
    IppFragmentPackets((__int64)Ipv4Global, *(_QWORD **)v2);
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = v2;
  }
  v3 = (char *)ForwardInjectionPerProcessorState + v1 + 96;
  if ( *(_QWORD *)v3 )
  {
    IppFragmentPackets((__int64)Ipv6Global, *(_QWORD **)v3);
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = v3;
  }
  return IppClearForwardInjectionParametersAtDpc();
}
