/*
 * XREFs of sub_1C0013000 @ 0x1C0013000
 * Callers:
 *     sub_1C000F9CC @ 0x1C000F9CC (sub_1C000F9CC.c)
 *     sub_1C0013BC0 @ 0x1C0013BC0 (sub_1C0013BC0.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 *     sub_1C0012AB0 @ 0x1C0012AB0 (sub_1C0012AB0.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 */

void __fastcall sub_1C0013000(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP v5; // rax
  _IRP *v6; // rdi
  int v7; // [rsp+38h] [rbp-10h]

  v2 = *((_QWORD *)PeekContext + 29);
  v5 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 12) = a2;
    if ( *(_BYTE *)(v2 + 1362) )
    {
      sub_1C0012AB0(PeekContext, v5);
    }
    else
    {
      v7 = a2;
      sub_1C001133C(
        *(_QWORD *)(v2 + 1368),
        4u,
        3u,
        0x15u,
        (__int64)&unk_1C0015298,
        v5,
        *((_QWORD *)PeekContext + 28),
        v7);
      IofCompleteRequest(v6, 0);
      sub_1C00031C0(v2, (__int64)v6);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v6, 0x20u);
    }
    sub_1C0012BE8(*((unsigned __int8 **)PeekContext + 29));
  }
}
