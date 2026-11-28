/*
 * XREFs of TcpQueryPatternCoalescingInfo @ 0x1C00F5B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryPatternCoalescingInfo(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  bool v6; // cl
  __int16 v7; // r9
  __int64 v8; // rax
  __int128 *v9; // rcx
  int v10; // eax
  __int128 v11; // xmm0

  v6 = (*(_BYTE *)(a2 + 32) & 4) != 0;
  if ( (*(_BYTE *)(a2 + 32) & 4) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 104);
    v7 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v7 = *(_WORD *)(a1 + 112);
    v8 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  *a4 = v7;
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(v8 + 8);
  if ( v6 )
  {
    *(_WORD *)a3 = *(_WORD *)(a2 + 48);
    if ( *(_WORD *)(a2 + 48) == 2 )
    {
      v10 = *(_DWORD *)(a2 + 52);
      goto LABEL_10;
    }
    v11 = *(_OWORD *)(a2 + 52);
LABEL_12:
    *(_OWORD *)(a3 + 4) = v11;
    return 0LL;
  }
  *(_WORD *)a3 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v9 = **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL);
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 2 )
  {
    v11 = *v9;
    goto LABEL_12;
  }
  v10 = *(_DWORD *)v9;
LABEL_10:
  *(_DWORD *)(a3 + 4) = v10;
  return 0LL;
}
