/*
 * XREFs of sub_18043C1BC @ 0x18043C1BC
 * Callers:
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FC8D8 @ 0x1800FC8D8 (sub_1800FC8D8.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1802A0050 @ 0x1802A0050 (sub_1802A0050.c)
 */

__int64 __fastcall sub_18043C1BC(__int64 a1, const WCHAR *a2)
{
  int v4; // r14d
  _DWORD *v5; // rcx
  int v6; // ebp
  int v7; // edi
  __int64 v8; // r13

  sub_1800B465C((_RTL_RUN_ONCE *)(a1 + 16));
  v4 = sub_1800FC8D8(a1);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD **)(a1 + 72);
    v6 = v5 ? *v5 : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        v8 = sub_1800A7B40(*(int **)(a1 + 72), v7);
        if ( !lstrcmpiW((LPCWSTR)(v8 + 12), a2) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
      }
      sub_1802A0050((volatile signed __int32 *)v8);
      sub_1800A6310(*(_QWORD *)(a1 + 72), v7);
      v4 = 0;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 0xDu, (__int64)&unk_1806444C8, a2);
    }
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v4;
}
