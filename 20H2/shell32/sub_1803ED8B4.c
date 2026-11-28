/*
 * XREFs of sub_1803ED8B4 @ 0x1803ED8B4
 * Callers:
 *     sub_1803EE41C @ 0x1803EE41C (sub_1803EE41C.c)
 *     sub_1803EE4F0 @ 0x1803EE4F0 (sub_1803EE4F0.c)
 * Callees:
 *     sub_1803EDC60 @ 0x1803EDC60 (sub_1803EDC60.c)
 */

__int64 __fastcall sub_1803ED8B4(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ecx

  v3 = sub_1803EDC60(*(unsigned int *)(a2 + 4), a2);
  v4 = *(_QWORD *)(v2 + 12) - 66LL;
  if ( *(_QWORD *)(v2 + 12) == 66LL )
    v4 = *(_QWORD *)(v2 + 20);
  if ( !v4 )
    goto LABEL_8;
  v5 = *(_QWORD *)(v2 + 12) - 65LL;
  if ( *(_QWORD *)(v2 + 12) == 65LL )
    v5 = *(_QWORD *)(v2 + 20);
  if ( v5 )
    v6 = *(_DWORD *)(v2 + 8) != 0 ? 17097 : 17089;
  else
LABEL_8:
    v6 = *(_DWORD *)(v2 + 8) != 0 ? 17112 : 17105;
  return (unsigned int)(v6 + v3);
}
