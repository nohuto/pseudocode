/*
 * XREFs of sub_1C0032654 @ 0x1C0032654
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C0015F94 @ 0x1C0015F94 (sub_1C0015F94.c)
 *     sub_1C0031A98 @ 0x1C0031A98 (sub_1C0031A98.c)
 *     sub_1C0032580 @ 0x1C0032580 (sub_1C0032580.c)
 */

char __fastcall sub_1C0032654(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  struct _IO_WORKITEM *v4; // rcx

  sub_1C0015F94(a1);
  v2 = *(_QWORD *)(a1 + 600);
  if ( *(_QWORD *)(a1 + 608) != v2 )
  {
    imp_WppRecorderLogDelete(off_1C0024008);
    *(_QWORD *)(a1 + 608) = 0LL;
    v2 = *(_QWORD *)(a1 + 600);
  }
  if ( *(_QWORD *)(a1 + 616) != v2 )
  {
    imp_WppRecorderLogDelete(off_1C0024008);
    *(_QWORD *)(a1 + 616) = 0LL;
    v2 = *(_QWORD *)(a1 + 600);
  }
  if ( qword_1C00253A8 != v2 )
  {
    imp_WppRecorderLogDelete(off_1C0024008);
    v3 = *(_QWORD *)(a1 + 600);
    if ( *(_QWORD *)(a1 + 608) == v3 )
      *(_QWORD *)(a1 + 608) = 0LL;
    if ( *(_QWORD *)(a1 + 616) == v3 )
      *(_QWORD *)(a1 + 616) = 0LL;
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  sub_1C0032580(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 184));
  v4 = *(struct _IO_WORKITEM **)(a1 + 1616);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 1616) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return sub_1C0031A98(a1);
}
