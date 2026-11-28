/*
 * XREFs of IppHandleLinkLocalAddressChangeAtPassiveLevel @ 0x1C0096110
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 */

void __fastcall IppHandleLinkLocalAddressChangeAtPassiveLevel(_QWORD *P)
{
  void *v1; // rbx

  v1 = (void *)P[2];
  NsiSetParameter(0LL, 2LL, &NPI_MS_IPV4_MODULEID);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
