/*
 * XREFs of TcpNlClientAddLocalAddress @ 0x1C0095010
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     InetInitializeAddressPortBitmap @ 0x1C009508C (InetInitializeAddressPortBitmap.c)
 */

__int64 __fastcall TcpNlClientAddLocalAddress(_QWORD *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  PERESOURCE *CompartmentContext; // rax

  v1 = a1[1];
  v2 = ***(_DWORD ***)(v1 + 8);
  *(_QWORD *)(v1 + 48) = (unsigned int)RtlComputeToeplitzHash(
                                         &TcpToeplitzHashContext,
                                         **(_QWORD **)(v1 + 16),
                                         *(unsigned __int16 *)(*a1 + 72LL),
                                         *(unsigned __int16 *)(*a1 + 72LL));
  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v2);
  return InetInitializeAddressPortBitmap(*CompartmentContext);
}
