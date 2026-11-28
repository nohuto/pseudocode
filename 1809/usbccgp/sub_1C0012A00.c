/*
 * XREFs of sub_1C0012A00 @ 0x1C0012A00
 * Callers:
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 *     sub_1C0010C20 @ 0x1C0010C20 (sub_1C0010C20.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 */

void __fastcall sub_1C0012A00(__int64 a1, int a2)
{
  _IRP *v3; // rbx

  if ( a2 )
  {
    v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    if ( v3 )
    {
      LOBYTE(a2) = 4;
      sub_1C0005520(*(_QWORD *)(a1 + 1368), a2, 3, 31, (__int64)&unk_1C0015298, (char)v3);
      IoCancelIrp(v3);
      if ( _InterlockedExchange((volatile __int32 *)(a1 + 396), 1) )
        IofCompleteRequest(v3, 0);
    }
  }
  else
  {
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), 4, 3, 32, (__int64)&unk_1C0015298);
  }
}
