/*
 * XREFs of sub_1C0015740 @ 0x1C0015740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C0015BE8 @ 0x1C0015BE8 (sub_1C0015BE8.c)
 */

void __fastcall sub_1C0015740(struct _KDPC *Dpc, _DWORD *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // r10
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = DeferredContext[54];
  v5 = DeferredContext;
  v6 = (_QWORD *)*((_QWORD *)DeferredContext + 10);
  if ( v4 > -50000000 )
    DeferredContext[54] = v4 - 10000000;
  v7 = (__int64)v6;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    v8 = *((_QWORD *)DeferredContext + 1);
    LOBYTE(DeferredContext) = 5;
    sub_1C0015BE8(v6[77], (_DWORD)DeferredContext, 5, 39, (__int64)&unk_1C001E1E0, *v6, v8);
    v7 = v5[10];
  }
  sub_1C0009430(v7, (__int64)v5, &v9);
}
