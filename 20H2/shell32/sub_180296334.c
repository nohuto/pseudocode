/*
 * XREFs of sub_180296334 @ 0x180296334
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180296334(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  unsigned int v3; // ebx
  IAgileReference *v4; // rcx

  v3 = 0;
  v4 = *ppAgileReference;
  if ( pUnk )
  {
    if ( v4 )
    {
      *ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->lpVtbl->Release)(v4);
    }
    return (unsigned int)RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805F46A0, pUnk, ppAgileReference);
  }
  else
  {
    *ppAgileReference = 0LL;
    if ( v4 )
      ((void (__fastcall *)(IAgileReference *))v4->lpVtbl->Release)(v4);
  }
  return v3;
}
