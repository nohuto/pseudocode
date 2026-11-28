/*
 * XREFs of sub_1400370B0 @ 0x1400370B0
 * Callers:
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 * Callees:
 *     sub_140036EAC @ 0x140036EAC (sub_140036EAC.c)
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 */

__int64 __fastcall sub_1400370B0(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int v7; // eax
  int v8; // eax

  v5 = *a1;
  if ( !v5 )
    return 1359LL;
  v7 = *((_DWORD *)a1 + 2);
  if ( v7 < 0 )
    return 1359LL;
  v8 = v7 + 1;
  if ( v8 >= 512 )
    return 8LL;
  *((_DWORD *)a1 + 2) = v8;
  if ( (_QWORD *)(v5 + 16LL * v8) != a2 )
  {
    sub_140055BA8(v5 + 16LL * v8, *a2);
    *a2 = 0LL;
    v5 = *a1;
    v8 = *((_DWORD *)a1 + 2);
  }
  sub_140036EAC((_QWORD *)(16LL * v8 + 8 + v5), a3);
  return 0LL;
}
