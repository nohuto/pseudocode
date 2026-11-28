/*
 * XREFs of FindLargestMoveableAttributes @ 0x1C01447E0
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall FindLargestMoveableAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r8
  unsigned int *v5; // r8
  _DWORD *result; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  unsigned int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // cl
  _DWORD **v16; // r10
  __int64 v17; // rdx
  _DWORD **v18; // r9
  __int64 v19; // rbx
  _QWORD *v20; // r8
  _DWORD *v21; // rcx

  v4 = *(unsigned __int16 *)(a2 + 20);
  *a4 = 0LL;
  v5 = (unsigned int *)(a2 + v4);
  a4[1] = 0LL;
  a4[2] = 0LL;
  result = (_DWORD *)*v5;
  if ( (_DWORD)result != -1 )
  {
    v9 = *(_QWORD *)(a1 + 4632);
    do
    {
      if ( (*(_DWORD *)(160LL * (((unsigned int)result >> 4) - 1) + v9 + 140) & 0x40) == 0 )
      {
        v10 = 0LL;
        v11 = a4;
        while ( *v11 )
        {
          if ( *(_DWORD *)(*v11 + 4LL) < v5[1] )
          {
            v12 = 2;
            if ( (_DWORD)v10 != 2 )
            {
              do
              {
                v13 = v12;
                v14 = a4[--v12];
                a4[v13] = v14;
              }
              while ( v12 != (_DWORD)v10 );
            }
            break;
          }
          v10 = (unsigned int)(v10 + 1);
          ++v11;
          if ( (unsigned int)v10 >= 3 )
            goto LABEL_4;
        }
        a4[v10] = v5;
      }
LABEL_4:
      v5 = (unsigned int *)((char *)v5 + v5[1]);
      result = (_DWORD *)*v5;
    }
    while ( (_DWORD)result != -1 );
  }
  if ( !*(_DWORD *)(a2 + 44) || *(_WORD *)(a2 + 38) == 1 && !*(_DWORD *)(a2 + 32) )
  {
    v15 = 0;
    v16 = (_DWORD **)a4;
    v17 = 0LL;
    do
    {
      if ( v15 )
        break;
      result = *v16;
      if ( *v16 && *result == 128 )
      {
        if ( (unsigned int)v17 < 2 )
        {
          v18 = (_DWORD **)&a4[(unsigned int)(v17 + 1)];
          v19 = (unsigned int)(2 - v17);
          v20 = &a4[v17];
          do
          {
            v21 = (_DWORD *)*v20;
            result = *v18;
            *v20++ = *v18;
            *v18++ = v21;
            --v19;
          }
          while ( v19 );
        }
        v15 = 1;
      }
      v17 = (unsigned int)(v17 + 1);
      ++v16;
    }
    while ( (unsigned int)v17 < 3 );
  }
  return result;
}
