/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C0114FFC
 * Callers:
 *     NtfsAddDelWindow @ 0x1C00B70FC (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsDeleteDelWindow @ 0x1C0115270 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsCompactCachedRuns(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 v5; // r14
  unsigned __int16 v9; // r12
  __int64 v10; // rbx
  unsigned __int16 v11; // bp
  _WORD *v12; // rdx
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // r9
  __int64 v15; // rax
  unsigned __int16 i; // r9
  int v17; // ecx
  __int16 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v25; // ecx
  __int16 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r9d
  unsigned int v30; // eax
  unsigned __int16 v31; // r9
  __int64 v32; // rcx

  v5 = 0;
  v9 = -1;
  if ( a5 )
    v10 = a2[4];
  else
    v10 = a2[5];
  v11 = -1;
  v12 = (_WORD *)(v10 + 4);
  v13 = 1;
  v14 = *(_WORD *)((char *)a2 + (-(__int64)(a5 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 66);
  if ( v14 > 1u )
  {
    do
    {
      if ( v11 <= 1u )
        break;
      if ( (*(v12 - 2) > a4 || v12[1] < a3) && (unsigned __int16)(*v12 - *(v12 - 1) - 1) < v11 )
      {
        v11 = *v12 - *(v12 - 1) - 1;
        v9 = v13;
      }
      ++v13;
      v12 += 2;
    }
    while ( v13 < v14 );
  }
  v15 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
  if ( a5 )
  {
    memmove(
      (void *)(a2[1] + 24LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(a2[1] + 8 * (3 * v15 + 3)),
      24LL * v11);
    for ( i = 0; i < v11; *(_WORD *)(a2[2] + 2LL * *(unsigned __int16 *)(a2[1] + 24 * v19 + 16)) = v18 )
    {
      v17 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
      v18 = i + v17;
      v19 = (unsigned int)i++ + v17;
    }
    v21 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v20 = v21 + 1;
    LOWORD(v21) = v21 + 1;
    if ( (unsigned __int16)(v11 + *(_WORD *)(v10 + 4LL * v9 - 4)) >= v20 )
      LOWORD(v21) = v11 + *(_WORD *)(v10 + 4LL * v9 - 4);
    for ( ; (unsigned __int16)v21 < *(_WORD *)(v10 + 4LL * v9); *(_QWORD *)(a2[1] + 8 * v23 + 8) = 0LL )
    {
      v22 = (unsigned __int16)v21;
      LOWORD(v21) = v21 + 1;
      v23 = 3 * v22;
      *(_WORD *)(a2[1] + 8 * v23 + 16) = -1;
    }
  }
  else
  {
    memmove(
      (void *)(a2[2] + 2LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(a2[2] + 2 * (v15 + 1)),
      2LL * v11);
    while ( v5 < v11 )
    {
      v25 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
      v26 = v5 + v25;
      v27 = (unsigned int)v5++ + v25;
      v28 = *(unsigned __int16 *)(a2[2] + 2 * v27);
      v21 = 3 * v28;
      *(_WORD *)(a2[1] + 24 * v28 + 16) = v26;
    }
    v29 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v30 = v29 + 1;
    v31 = v29 + 1;
    if ( (unsigned __int16)(v11 + *(_WORD *)(v10 + 4LL * v9 - 4)) >= v30 )
      v31 = v11 + *(_WORD *)(v10 + 4LL * v9 - 4);
    for ( ; v31 < *(_WORD *)(v10 + 4LL * v9); *(_WORD *)(a2[2] + 2 * v32) = -1 )
      v32 = v31++;
  }
  *(_WORD *)(v10 + 4LL * v9 - 4) += v11;
  LOBYTE(v21) = a5;
  *(_WORD *)(v10 + 4LL * v9 - 2) = *(_WORD *)(v10 + 4LL * v9 + 2);
  return NtfsDeleteDelWindow(a2, v21, v9);
}
