/*
 * XREFs of sub_1803F98B4 @ 0x1803F98B4
 * Callers:
 *     sub_1803F79C0 @ 0x1803F79C0 (sub_1803F79C0.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F98B4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char **a5)
{
  unsigned int v6; // r12d
  unsigned int v7; // r14d
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  _QWORD *v12; // rcx
  int v13; // ebx
  unsigned int v14; // edi
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-30h]
  __int64 v18[4]; // [rsp+30h] [rbp-20h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = (const WCHAR *)a1;
  *a5 = 0LL;
  if ( (_DWORD)a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a1 + 2 * v9) );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        a3 = -1LL;
        do
          ++a3;
        while ( *(_WORD *)(*v12 + 2 * a3) );
        v10 += a3 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < v6 );
    memset(v18, 0, 24);
    v13 = sub_18003D210((__int64)v18, v10 + 1, a3);
    if ( v13 >= 0 )
    {
      v13 = sub_18010CFD4(v18, (__int64)&unk_180603BF8, 1uLL);
      if ( v13 >= 0 )
      {
        v13 = sub_180107660((__int64)v18, (__int64)v8);
        if ( v13 >= 0 )
        {
          v13 = sub_18010CFD4(v18, (__int64)&unk_1806418C4, 1uLL);
          if ( v13 >= 0 )
          {
            v14 = 0;
            do
            {
              if ( v14 >= v6 || v7 && v14 >= v7 )
                break;
              if ( a4[v14] )
              {
                v13 = sub_18010CFD4(v18, (__int64)L" OR (", 5uLL);
                if ( v13 >= 0 )
                {
                  v13 = sub_180107660((__int64)v18, a4[v14]);
                  if ( v13 >= 0 )
                    v13 = sub_18010CFD4(v18, (__int64)&unk_1806418C4, 1uLL);
                }
              }
              ++v14;
            }
            while ( v13 >= 0 );
            if ( v13 >= 0 )
              v13 = sub_180025E54(v18, a5);
          }
        }
      }
    }
    sub_1800B14A0((__int64)v18);
  }
  else
  {
    if ( !a1 )
      v8 = &pszStart;
    v15 = -1LL;
    do
      ++v15;
    while ( v8[v15] );
    return (unsigned int)sub_180062A10(a1, a2, v8, v15, v17, a5);
  }
  return (unsigned int)v13;
}
