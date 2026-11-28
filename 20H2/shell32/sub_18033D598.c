/*
 * XREFs of sub_18033D598 @ 0x18033D598
 * Callers:
 *     sub_18033E2C0 @ 0x18033E2C0 (sub_18033E2C0.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_18033D598(__int64 a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // r14
  void *v6; // rcx
  char *v7; // rcx
  void *v8; // rcx
  char *v9; // rcx
  _QWORD *v10; // rax
  int v11; // ebp
  int *v12; // rcx
  unsigned __int16 *v13; // rax
  LPVOID v14; // rax
  void *v15; // r14

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = (_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
    *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
    *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
    v6 = *(void **)(a1 + 48);
    if ( v6 )
    {
      CoTaskMemFree(v6);
      *v5 = 0LL;
    }
    v4 = -2147024882;
    if ( (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 16), *(const WCHAR **)(a2 + 16)) )
    {
      if ( (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 24), *(const WCHAR **)(a2 + 24)) )
      {
        if ( (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 32), *(const WCHAR **)(a2 + 32)) )
        {
          if ( (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 40), *(const WCHAR **)(a2 + 40)) )
          {
            v7 = *(char **)(a2 + 48);
            v4 = 0;
            if ( !v7 || (v4 = sub_1800D0680(v7, v5), v4 >= 0) )
            {
              v8 = *(void **)(a1 + 72);
              if ( v8 )
              {
                CoTaskMemFree(v8);
                *(_QWORD *)(a1 + 72) = 0LL;
              }
              v9 = *(char **)(a2 + 72);
              if ( v9 )
                v4 = sub_1800D0680(v9, (_QWORD *)(a1 + 72));
              if ( v4 >= 0 )
              {
                sub_1800A7830(*(LPVOID *)(a1 + 80), (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
                *(_QWORD *)(a1 + 80) = 0LL;
                if ( *(_QWORD *)(a2 + 80) )
                {
                  v4 = -2147024882;
                  v10 = sub_1800A86B0(1);
                  *(_QWORD *)(a1 + 80) = v10;
                  if ( v10 )
                  {
                    v11 = 0;
                    v4 = 0;
                    do
                    {
                      v12 = *(int **)(a2 + 80);
                      if ( v11 >= *v12 )
                        break;
                      v13 = (unsigned __int16 *)sub_1800A7B40(v12, v11);
                      v14 = SHELL32_20(v13);
                      v15 = v14;
                      if ( v14 )
                      {
                        if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, (__int64)v14) == -1 )
                        {
                          v4 = -2147024882;
                          CoTaskMemFree(v15);
                        }
                      }
                      else
                      {
                        v4 = -2147024882;
                      }
                      ++v11;
                    }
                    while ( v4 >= 0 );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
