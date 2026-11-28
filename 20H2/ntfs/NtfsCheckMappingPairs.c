/*
 * XREFs of NtfsCheckMappingPairs @ 0x1C0002910
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1C00DDDD0 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 */

char NtfsCheckMappingPairs(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  _DWORD *v4; // r10
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // rdi
  char *v8; // rax
  char v9; // r9
  char *v10; // rax
  __int64 v11; // r15
  __int64 v12; // rbx
  size_t v13; // rsi
  char *v14; // rbp
  char *v15; // rbx
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v4 = a3;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = (char *)(a2 + *(unsigned __int16 *)(a2 + 32));
  v9 = *v8;
  if ( *v8 )
  {
    while ( 1 )
    {
      v10 = v8 + 1;
      v11 = v7;
      v12 = (v9 >> 4) & 0xF;
      if ( (v9 & 0xFu) > 8 || (unsigned int)v12 > 8 )
        break;
      v19 = 0LL;
      v13 = (unsigned int)v12;
      if ( (unsigned __int64)&v10[(v9 & 0xF) + 1 + v12] > a2 + (unsigned __int64)*(unsigned int *)(a2 + 4)
        || (v14 = &v10[v9 & 0xF], *(v14 - 1) < 0) )
      {
        *a3 = *(_DWORD *)a2 + 7;
        return 0;
      }
      memmove(va, v10, v9 & 0xF);
      v7 += v19;
      v8 = v14;
      if ( (_DWORD)v12 )
      {
        v15 = &v14[v12];
        v19 = 0LL;
        if ( *(v15 - 1) < 0 )
          v19 = -1LL;
        memmove(va, v14, v13);
        v6 += v19;
        v8 = v15;
        if ( v6 != -1 )
        {
          if ( v7 + v6 - v11 - 1 >= *(_QWORD *)(a1 + 296) )
          {
            *a3 = *(_DWORD *)a2 + 8;
            return 0;
          }
          v5 += v7 - v11;
        }
      }
      v9 = *v8;
      if ( !*v8 )
      {
        v4 = a3;
        goto LABEL_14;
      }
    }
    *a3 = *(_DWORD *)a2 + 6;
    return 0;
  }
  else
  {
LABEL_14:
    if ( v7 == *(_QWORD *)(a2 + 24) + 1LL )
    {
      return 1;
    }
    else
    {
      *v4 = *(_DWORD *)a2 + 9;
      return 0;
    }
  }
}
