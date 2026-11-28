/*
 * XREFs of sub_180096C80 @ 0x180096C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180096CFC @ 0x180096CFC (sub_180096CFC.c)
 *     sub_18010C8E0 @ 0x18010C8E0 (sub_18010C8E0.c)
 */

__int64 __fastcall sub_180096C80(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  bool v5; // zf

  v2 = 0;
  if ( a2 )
    --*(_DWORD *)(a1 + 28);
  else
    --*(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_10:
    LOBYTE(v2) = v5;
    sub_18010C8E0(v4, v2);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v4 + 16) )
  {
    SetEvent(*(HANDLE *)(v4 + 16));
    v4 = *(_QWORD *)(a1 + 16);
  }
  sub_180096CFC(v4);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
