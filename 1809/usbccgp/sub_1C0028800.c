/*
 * XREFs of sub_1C0028800 @ 0x1C0028800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0028800(_QWORD *a1, int a2, int *a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+38h] [rbp-10h]

  v3 = a1[48];
  if ( !v3 || *(_BYTE *)(v3 + 57) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(a1[29] + 488LL))(*(_QWORD *)(a1[29] + 456LL));
  }
  else
  {
    *a3 = 0;
    v7 = 0;
  }
  if ( *((_WORD *)off_1C001A000 + 36) )
  {
    v10 = a2;
    v9 = *a3;
    sub_1C0005690(a1[49], 5u, 3u, 0x4Au, (__int64)&unk_1C00154B8, a1[28], v9, v10);
  }
  return v7;
}
