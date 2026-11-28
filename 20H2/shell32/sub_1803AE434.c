/*
 * XREFs of sub_1803AE434 @ 0x1803AE434
 * Callers:
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1803AE1B0 @ 0x1803AE1B0 (sub_1803AE1B0.c)
 *     sub_1803AEFDC @ 0x1803AEFDC (sub_1803AEFDC.c)
 */

__int64 __fastcall sub_1803AE434(__int64 a1)
{
  _DWORD *v1; // rax
  _DWORD *v3; // rax
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rsi

  v1 = *(_DWORD **)(a1 + 1200);
  if ( !v1 )
    return 0LL;
  if ( !*v1 )
    return 0LL;
  v3 = *(_DWORD **)(a1 + 1224);
  if ( !v3 || !*v3 || *(_DWORD *)(a1 + 1240) == -1 || !(unsigned int)sub_1803AEFDC() )
    return 0LL;
  v4 = *(_DWORD *)(a1 + 1248);
  if ( v4 == -1 )
  {
    v4 = *(_DWORD *)(a1 + 1240);
    *(_DWORD *)(a1 + 1248) = v4;
  }
  do
  {
    if ( --v4 < *(_DWORD *)(a1 + 1240) )
      v4 = *(_DWORD *)(a1 + 1244);
    v5 = sub_1800A7B40(*(int **)(a1 + 1224), v4);
    v6 = v5;
    if ( v5
      && (*(int *)(v5 + 8) < 4 || StrCmpNICW((LPCWSTR)(*(_QWORD *)(v5 + 16) + 2LL * *(int *)(v5 + 8) - 8), L"www.", 4))
      && ((*(_BYTE *)(a1 + 1252) & 0x20) == 0 || v4 != *(_DWORD *)(a1 + 1244)) )
    {
      sub_1803AE1B0(a1, v6, 0);
      *(_DWORD *)(a1 + 1248) = v4;
    }
  }
  while ( v4 != *(_DWORD *)(a1 + 1248) );
  return 1LL;
}
