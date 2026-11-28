/*
 * XREFs of sub_180072CF4 @ 0x180072CF4
 * Callers:
 *     sub_1800706DC @ 0x1800706DC (sub_1800706DC.c)
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 *     sub_1801E5690 @ 0x1801E5690 (sub_1801E5690.c)
 *     sub_1801EC1A0 @ 0x1801EC1A0 (sub_1801EC1A0.c)
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180072CF4(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rax

  v1 = 0;
  if ( *(_DWORD *)(a1 + 952) )
    return 1;
  v2 = -*(_QWORD *)(a1 + 936);
  if ( !*(_QWORD *)(a1 + 936) )
    v2 = -*(_QWORD *)(a1 + 944);
  if ( v2 )
    return 1;
  return v1;
}
