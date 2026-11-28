/*
 * XREFs of sub_1C000AEB0 @ 0x1C000AEB0
 * Callers:
 *     sub_1C000582C @ 0x1C000582C (sub_1C000582C.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C0018A34 @ 0x1C0018A34 (sub_1C0018A34.c)
 *     sub_1C0018FD0 @ 0x1C0018FD0 (sub_1C0018FD0.c)
 *     sub_1C00191C0 @ 0x1C00191C0 (sub_1C00191C0.c)
 *     DeferredRoutine @ 0x1C0019240 (DeferredRoutine.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 *     sub_1C002D8B0 @ 0x1C002D8B0 (sub_1C002D8B0.c)
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 *     sub_1C003246C @ 0x1C003246C (sub_1C003246C.c)
 *     sub_1C0032BCC @ 0x1C0032BCC (sub_1C0032BCC.c)
 * Callees:
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 */

char *__fastcall sub_1C000AEB0(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r10d
  int v6; // eax
  char *v7; // rcx

  v2 = *(char **)(a1 + 80);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_8;
  if ( v2 == MmBadPointer )
    goto LABEL_8;
  v5 = *(_DWORD *)(a1 + 96);
  v6 = 0;
  if ( !v5 )
    goto LABEL_8;
  while ( 1 )
  {
    v7 = &v2[352 * v6];
    if ( *(_DWORD *)v7 == (_DWORD)a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_8;
  }
  v3 = &v2[352 * v6];
  if ( !v7 )
LABEL_8:
    sub_1C0017360(a1, a2);
  return v3;
}
