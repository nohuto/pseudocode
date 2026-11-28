/*
 * XREFs of sub_1C000A700 @ 0x1C000A700
 * Callers:
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

__int64 __fastcall sub_1C000A700(__int64 a1)
{
  unsigned int v2; // edi
  PIRP Irp; // rax
  int v4; // edx
  int v6; // [rsp+28h] [rbp-10h]

  v2 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 656), (__int64)Irp);
  }
  else
  {
    v2 = -1073741670;
    v6 = -1073741670;
    LOBYTE(v4) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v4, 8, 66, (__int64)&unk_1C0015288, v6);
  }
  return v2;
}
