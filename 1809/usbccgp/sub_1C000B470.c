/*
 * XREFs of sub_1C000B470 @ 0x1C000B470
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 *     sub_1C000F9CC @ 0x1C000F9CC (sub_1C000F9CC.c)
 *     sub_1C0013BC0 @ 0x1C0013BC0 (sub_1C0013BC0.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 */

void __fastcall sub_1C000B470(char *PeekContext, int a2)
{
  __int64 v2; // rdi
  PIRP v4; // rax
  _IRP *v5; // rbx
  int v6; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)PeekContext + 29);
  v4 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 12) = a2;
    v6 = a2;
    sub_1C0005870(*(_QWORD *)(v2 + 1368), 4u, 7u, 0x21u, (__int64)&unk_1C0015288, v4, v6);
    IofCompleteRequest(v5, 0);
    sub_1C00031C0(v2, (__int64)v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v5, 0x20u);
  }
}
