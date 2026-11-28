/*
 * XREFs of sub_1800FC844 @ 0x1800FC844
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_18043BF20 @ 0x18043BF20 (sub_18043BF20.c)
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FC8D8 @ 0x1800FC8D8 (sub_1800FC8D8.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 */

__int64 __fastcall sub_1800FC844(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v6; // edi
  _DWORD *v7; // rax
  int v8; // esi
  int v9; // ebx
  __int64 v11; // rbp

  *a3 = 0LL;
  sub_1800B465C((_RTL_RUN_ONCE *)(a1 + 16));
  v6 = sub_1800FC8D8(a1);
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD **)(a1 + 72);
    v6 = -2147023728;
    v8 = v7 ? *v7 : 0;
    v9 = 0;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        v11 = sub_1800A7B40(*(int **)(a1 + 72), v9);
        if ( !lstrcmpiW((LPCWSTR)(v11 + 12), a2) )
          break;
        if ( ++v9 >= v8 )
          goto LABEL_5;
      }
      *a3 = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v6 = 0;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 10LL, &unk_1806444C8, a2);
    }
  }
LABEL_5:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v6;
}
