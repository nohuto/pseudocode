/*
 * XREFs of sub_1805640E0 @ 0x1805640E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1805640E0(_QWORD *a1, __int64 a2, LPVOID *a3, _DWORD *a4)
{
  LPVOID *v5; // rsi
  unsigned int v6; // ebp
  int v8; // edi
  unsigned __int64 v9; // r12
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-38h]

  v5 = a3;
  v6 = a2;
  v8 = -2147024809;
  if ( a3 )
  {
    v9 = a1[4];
    v8 = 1;
    v10 = 0LL;
    do
    {
      v11 = a1[2];
      if ( v11 >= v9 || (unsigned int)v10 >= v6 )
        break;
      v12 = *(const WCHAR **)(a1[3] + 8 * v11);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        v8 = sub_180062A10((__int64)&v5[v10], a2, v12, v13, v15, (char **)&v5[v10]);
        if ( v8 < 0 )
          goto LABEL_19;
        if ( (int)v10 + 1 < (unsigned int)v10 )
        {
          v10 = 0xFFFFFFFFLL;
          v8 = -2147024362;
          goto LABEL_20;
        }
        ++a1[2];
        v8 = 0;
        v10 = (unsigned int)(v10 + 1);
      }
      else
      {
        v8 = -2147467259;
      }
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 )
    {
      v8 = v10 != v6;
      if ( a4 )
        *a4 = v10;
      if ( (unsigned int)v10 < v6 )
        memset(&v5[v10], 0, 8LL * (v6 - (unsigned int)v10));
      return (unsigned int)v8;
    }
LABEL_19:
    if ( !(_DWORD)v10 )
      goto LABEL_21;
    do
    {
LABEL_20:
      CoTaskMemFree(*v5);
      *v5++ = 0LL;
      --v10;
    }
    while ( v10 );
LABEL_21:
    if ( a4 )
      *a4 = 0;
  }
  return (unsigned int)v8;
}
