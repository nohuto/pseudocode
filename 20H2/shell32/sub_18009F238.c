/*
 * XREFs of sub_18009F238 @ 0x18009F238
 * Callers:
 *     sub_18009F050 @ 0x18009F050 (sub_18009F050.c)
 *     sub_1804EE800 @ 0x1804EE800 (sub_1804EE800.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18009F238(__int64 a1, int a2, void *a3, unsigned int a4, __int64 a5)
{
  const WCHAR *v5; // r14
  SIZE_T v6; // rsi
  WCHAR *v9; // rbx
  __int64 v10; // r12
  int v12; // edi
  void *v13; // rcx
  size_t v14; // rdi
  void *v15; // rcx
  void *v16; // rcx

  v5 = (const WCHAR *)(a1 + 88);
  v6 = a4;
  v9 = 0LL;
  v10 = 2LL;
  do
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(a5 + 8), -1, v5 + 8, -1, 0) == 2 )
      v9 = (WCHAR *)v5;
    v5 += 276;
    --v10;
  }
  while ( v10 );
  if ( !v9 )
    return 1LL;
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v16 = (void *)*((_QWORD *)v9 + 1);
        if ( v16 )
        {
          LocalFree(v16);
          *((_QWORD *)v9 + 1) = 0LL;
          *(_DWORD *)v9 = 0;
          v9[8] = 0;
          *((_QWORD *)v9 + 67) = 0LL;
        }
        return 0LL;
      }
    }
    else
    {
      if ( *(_DWORD *)v9 == (_DWORD)v6 )
      {
        v14 = v6;
      }
      else
      {
        v13 = (void *)*((_QWORD *)v9 + 1);
        if ( v13 )
        {
          *(_DWORD *)v9 = 0;
          LocalFree(v13);
        }
        v14 = v6;
        *((_QWORD *)v9 + 1) = LocalAlloc(0x40u, v6);
      }
      v15 = (void *)*((_QWORD *)v9 + 1);
      if ( v15 )
      {
        *(_DWORD *)v9 = v6;
        memcpy(v15, a3, v14);
        if ( !*((_DWORD *)v9 + 136) )
        {
          sub_180055790(v9 + 8, 260LL, *(_QWORD *)(a5 + 8));
          *((_QWORD *)v9 + 67) = GetTickCount64();
        }
        return 0LL;
      }
    }
    return 1LL;
  }
  if ( !*((_QWORD *)v9 + 1)
    || !*((_DWORD *)v9 + 136) && *((_QWORD *)v9 + 67) <= GetTickCount64() - 1000
    || *(_DWORD *)v9 > (unsigned int)v6 )
  {
    return 1LL;
  }
  memcpy(a3, *((const void **)v9 + 1), *(unsigned int *)v9);
  return 0LL;
}
