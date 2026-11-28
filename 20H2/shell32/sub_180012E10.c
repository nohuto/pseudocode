/*
 * XREFs of sub_180012E10 @ 0x180012E10
 * Callers:
 *     sub_180297928 @ 0x180297928 (sub_180297928.c)
 *     sub_1802979D8 @ 0x1802979D8 (sub_1802979D8.c)
 *     sub_180298360 @ 0x180298360 (sub_180298360.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180012E10(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // r13
  int v8; // ebx
  __int64 v9; // r15
  _DWORD *v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rcx
  unsigned int v13; // eax
  _OWORD *v14; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx

  if ( a4 )
  {
    v7 = a1 + 1224;
    v8 = -2147024882;
    v9 = a1 + 1224;
    v10 = (_DWORD *)(a1 + 96);
    v11 = 0;
    while ( v8 < 0 )
    {
      if ( *((_WORD *)v10 - 12) == *(_WORD *)a2 && *v10 == *(_DWORD *)(a2 + 24) && *(v10 - 2) == *(_DWORD *)(a2 + 16) )
      {
        v8 = 0;
        if ( *(_QWORD *)(a3 + 8) )
        {
          v16 = *(_QWORD *)(v9 + 8);
          if ( *(_QWORD *)(a3 + 8) != v16 )
          {
            if ( v16 )
              ReleaseStgMedium((LPSTGMEDIUM)(a1 + 24 * ((int)v11 + 51LL)));
            *(_OWORD *)v9 = *(_OWORD *)a3;
            *(_QWORD *)(v9 + 16) = *(_QWORD *)(a3 + 16);
          }
        }
      }
      ++v11;
      v10 += 8;
      v9 += 24LL;
      if ( v11 >= 0x24 )
      {
        if ( v8 < 0 )
        {
          v12 = *(_QWORD *)(a1 + 40);
          if ( !v12
            || (v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v12 + 56LL))(
                       v12,
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( *(_DWORD *)a3 == 1 || *(_DWORD *)a3 == 4 || *(_DWORD *)a3 == 16 && *(_WORD *)a2 == 2 )
            {
              v13 = 0;
              v14 = (_OWORD *)(a1 + 72);
              do
              {
                if ( v8 >= 0 )
                  break;
                if ( !*(_WORD *)v14 )
                {
                  v8 = 0;
                  *(_OWORD *)v7 = *(_OWORD *)a3;
                  *(_QWORD *)(v7 + 16) = *(_QWORD *)(a3 + 16);
                  *v14 = *(_OWORD *)a2;
                  v14[1] = *(_OWORD *)(a2 + 16);
                }
                ++v13;
                v7 += 24LL;
                v14 += 2;
              }
              while ( v13 < 0x24 );
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 40);
    if ( v17 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 56LL))(
                             v17,
                             a2,
                             a3,
                             0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
