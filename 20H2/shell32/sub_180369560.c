/*
 * XREFs of sub_180369560 @ 0x180369560
 * Callers:
 *     sub_180368758 @ 0x180368758 (sub_180368758.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_1803441F8 @ 0x1803441F8 (sub_1803441F8.c)
 */

__int64 __fastcall sub_180369560(__int64 *a1)
{
  int v1; // ebx
  BOOL v3; // eax
  __int64 v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // r15
  HLOCAL *v7; // rdi
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*a1 )
  {
    v1 = sub_1803441F8(1u, &pv, &v9);
    if ( v1 >= 0 )
    {
      v3 = sub_1800E0648(a1, 2);
      v4 = v9;
      if ( v3 )
      {
        v1 = 0;
        if ( !v9 )
        {
LABEL_14:
          CoTaskMemFree(pv);
          return (unsigned int)v1;
        }
        v5 = (__int64 *)pv;
        v6 = v9;
        do
        {
          if ( (int)sub_1800FC7B4(a1, *v5) >= 0 )
            *v5 = 0LL;
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      else
      {
        v1 = -2147024882;
      }
      if ( (_DWORD)v4 )
      {
        v7 = (HLOCAL *)pv;
        do
        {
          LocalFree(*v7++);
          --v4;
        }
        while ( v4 );
      }
      goto LABEL_14;
    }
  }
  return (unsigned int)v1;
}
