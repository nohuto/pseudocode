/*
 * XREFs of ExpressDestroyPort @ 0x1C0001B04
 * Callers:
 *     PciDestroyDevice @ 0x1C0001A00 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0043FBC (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressProcessNewPort @ 0x1C004A9A8 (ExpressProcessNewPort.c)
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
  v4 = (void *)P[195];
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  v5 = (void *)P[206];
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  ExFreePoolWithTag(P, 0x42696350u);
}
