/*
 * XREFs of ExpressDestroyPort @ 0x1C00071A0
 * Callers:
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 *     ExpressProcessNewPort @ 0x1C0036008 (ExpressProcessNewPort.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C00468E4 (ExpressBridgeProcessMaxPayloadSize.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyPort(_QWORD *P)
{
  _QWORD **v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (_QWORD **)P[9];
  if ( v2 )
  {
    if ( (_QWORD **)**v2 == v2 )
    {
      **v2 = 0LL;
      v2 = (_QWORD **)P[9];
    }
    ExFreePoolWithTag(v2, 0x42696350u);
  }
  v3 = P[1];
  if ( v3 )
    *(_QWORD *)(v3 + 136) = 0LL;
  v4 = (void *)P[193];
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  v5 = (void *)P[204];
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  ExFreePoolWithTag(P, 0x42696350u);
}
