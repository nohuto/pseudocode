/*
 * XREFs of sub_18010B730 @ 0x18010B730
 * Callers:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18010B730(__int64 a1, WCHAR *a2, int a3, WCHAR *a4, __int64 a5, _QWORD *a6)
{
  int *v7; // rax
  unsigned int v9; // edi
  int v10; // r14d
  int v11; // ebp
  __int64 v13; // rsi
  const WCHAR *v14; // r13
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+60h] [rbp+8h]

  v17 = a1;
  *a4 = 0;
  v7 = *(int **)(a1 + 832);
  *a6 = 0LL;
  v9 = 1;
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 <= 0 )
    goto LABEL_4;
  while ( !*a6 )
  {
    v13 = sub_1800A7B40(*(int **)(a1 + 832), v11);
    v14 = (const WCHAR *)(v13 + 520);
    if ( (SHELL32_850((WCHAR *)(v13 + 520), a2) & 0xA) != 0 )
    {
      if ( (SHELL32_850(a2, (LPCWCH)v13) & 0xA) != 0 )
      {
        v15 = *(_QWORD *)(v13 + 1040);
        *a6 = v15;
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 48));
        sub_180055790(a4, 260LL, (__int64)v14);
        ++*(_DWORD *)(v13 + 1048);
      }
      else
      {
        if ( !*a4 && !GetVolumePathNameW(a2, a4, 0x104u) && sub_180036360() < 0 || StrCmpIW(a4, v14) )
          goto LABEL_19;
        v16 = *(_QWORD *)(v13 + 1040);
        *a6 = v16;
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 48));
        if ( a3 == 1 )
          sub_180055790((_WORD *)v13, 260LL, (__int64)a2);
      }
      v9 = 0;
    }
LABEL_19:
    a1 = v17;
    if ( ++v11 >= v10 )
      break;
  }
  if ( !*a4 )
  {
LABEL_4:
    if ( !GetVolumePathNameW(a2, a4, 0x104u) )
      return (unsigned int)sub_180036360();
  }
  return v9;
}
