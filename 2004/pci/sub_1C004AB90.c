/*
 * XREFs of sub_1C004AB90 @ 0x1C004AB90
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     sub_1C001EFB0 @ 0x1C001EFB0 (sub_1C001EFB0.c)
 *     sub_1C004AC5C @ 0x1C004AC5C (sub_1C004AC5C.c)
 */

void __fastcall sub_1C004AB90(struct _KEVENT *a1)
{
  _LIST_ENTRY *i; // rbx
  unsigned __int64 v3; // rax
  int *v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // r9

  if ( a1[39].Header.WaitListHead.Blink )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&a1[7], Executive, 0, 0, 0LL);
    for ( i = a1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      if ( LOBYTE(i[3].Flink) == 1
        && sub_1C004AC5C(a1[39].Header.WaitListHead.Blink, LODWORD(i[2].Flink))
        && (HIDWORD(i[101].Blink) & 1) != 0 )
      {
        v3 = sub_1C001EFB0(2, HIWORD(i[102].Flink) & 0xF, 0LL);
        if ( v3 > *(_QWORD *)(v5 + 120) )
        {
          *(_QWORD *)(v5 + 120) = v3;
          *(_QWORD *)(v5 + 112) = (*(_QWORD *)(v5 + 112) + v3 - 1) & ~(v3 - 1);
        }
        v6 = sub_1C001EFB0(3, HIBYTE(i[102].Flink) & 0xF, v4);
        if ( v6 > *(_QWORD *)(v7 + 152) )
        {
          *(_QWORD *)(v7 + 152) = v6;
          *(_QWORD *)(v7 + 144) = ~(v6 - 1) & (*(_QWORD *)(v7 + 144) + v6 - 1);
        }
      }
    }
    KeSetEvent(a1 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
}
