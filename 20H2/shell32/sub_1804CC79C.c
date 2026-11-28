/*
 * XREFs of sub_1804CC79C @ 0x1804CC79C
 * Callers:
 *     sub_1804CC920 @ 0x1804CC920 (sub_1804CC920.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804D2C2C @ 0x1804D2C2C (sub_1804D2C2C.c)
 */

__int64 __fastcall sub_1804CC79C(__int64 *a1, __int64 a2)
{
  int v2; // eax
  __int64 *v4; // rbx
  __int64 result; // rax
  _OWORD *v6; // rax
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdx
  int v9; // edi
  __int64 v10; // rax
  size_t v11; // r8

  v2 = *((_DWORD *)a1 + 2);
  v4 = a1;
  if ( v2 )
  {
    if ( v2 != 1 )
      goto LABEL_6;
    v6 = (_OWORD *)o_malloc(32LL);
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      *(_QWORD *)v6 = *v4;
      *v4 = (__int64)v6;
      *((_DWORD *)v4 + 2) = 4;
LABEL_6:
      while ( 1 )
      {
        v7 = sub_1804D2C2C(v4);
        if ( (unsigned __int64)v8 >= v7 )
          break;
        if ( !*v8 )
        {
          *v8 = a2;
          if ( *((int *)v4 + 2) >= 2 )
            v4 = (__int64 *)*v4;
          return (unsigned int)(v8 - v4) + 1;
        }
      }
      v9 = 2 * *((_DWORD *)v4 + 2);
      v10 = o_realloc(*v4, 8LL * v9);
      if ( !v10 )
        return 0LL;
      v11 = 8LL * *((int *)v4 + 2);
      *v4 = v10;
      memset((void *)(v11 + v10), 0, v11);
      *(_QWORD *)(*v4 + 8LL * *((int *)v4 + 2)) = a2;
      result = (unsigned int)(*((_DWORD *)v4 + 2) + 1);
      *((_DWORD *)v4 + 2) = v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    *a1 = a2;
    result = 1LL;
    *((_DWORD *)a1 + 2) = 1;
  }
  return result;
}
