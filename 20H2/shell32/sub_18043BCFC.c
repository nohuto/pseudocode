/*
 * XREFs of sub_18043BCFC @ 0x18043BCFC
 * Callers:
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_18043BF20 @ 0x18043BF20 (sub_18043BF20.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FC8D8 @ 0x1800FC8D8 (sub_1800FC8D8.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1802A0050 @ 0x1802A0050 (sub_1802A0050.c)
 *     sub_18043BFF4 @ 0x18043BFF4 (sub_18043BFF4.c)
 */

__int64 __fastcall sub_18043BCFC(__int64 a1, const wchar_t *a2, _QWORD *a3, __int64 *a4)
{
  int v7; // esi
  _DWORD *v8; // rax
  __int64 v9; // rdi
  int *v10; // rcx
  int v11; // r14d
  int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rcx

  *a4 = 0LL;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D71F0);
  v7 = sub_1800FC8D8((__int64)&qword_1806D71E0);
  if ( v7 >= 0 )
  {
    v8 = sub_180040F50(0x230uLL);
    v9 = (__int64)v8;
    if ( v8 )
    {
      v8[133] = -1;
      *(_QWORD *)v8 = &off_1805C7900;
      v8[2] = 1;
      *((_QWORD *)v8 + 67) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v7 = sub_18043BFF4(v9, a2, a3);
      if ( v7 >= 0 )
      {
        if ( PathIsRootW((LPCWSTR)(v9 + 12)) )
        {
LABEL_21:
          v10 = (int *)qword_1806D7228;
        }
        else
        {
          v10 = (int *)qword_1806D7228;
          if ( qword_1806D7228 )
            v11 = *(_DWORD *)qword_1806D7228;
          else
            v11 = 0;
          v12 = 0;
          if ( v11 > 0 )
          {
            while ( v7 >= 0 )
            {
              v13 = sub_1800A7B40(v10, v12);
              v14 = *a3 - *(_QWORD *)(v13 + 544);
              if ( *a3 == *(_QWORD *)(v13 + 544) )
                v14 = a3[1] - *(_QWORD *)(v13 + 552);
              if ( !v14 )
              {
                v7 = -2147024713;
                _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
                *a4 = v13;
                if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
                  sub_1801D9D68(
                    *((_QWORD *)off_1806D3008 + 2),
                    0xBu,
                    (__int64)&unk_1806444C8,
                    (const wchar_t *)(v13 + 12));
              }
              if ( ++v12 >= v11 )
                goto LABEL_21;
              v10 = (int *)qword_1806D7228;
            }
            goto LABEL_28;
          }
        }
        if ( v7 >= 0 )
        {
          if ( (unsigned int)sub_18009ED20((__int64)v10, 0x7FFFFFFF, v9) == -1 )
          {
            v7 = -2147024882;
          }
          else
          {
            v7 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
            _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
            *a4 = v9;
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
              sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 0xCu, (__int64)&unk_1806444C8, a2);
          }
        }
      }
LABEL_28:
      sub_1802A0050((volatile signed __int32 *)v9);
    }
  }
  LeaveCriticalSection(&stru_1806D71F0);
  return (unsigned int)v7;
}
