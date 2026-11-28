/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x1800D2310
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800AF094 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  unsigned __int64 *v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  int *v10; // rcx
  __int64 v11; // rdx
  _WORD **v12; // rcx
  unsigned __int16 *v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r12
  void *v17; // rax
  const void **v18; // rcx
  __int64 v19; // rsi
  void *v20; // r15
  __int64 *v21; // rax
  int v22; // ecx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
      return 0LL;
    if ( (*(_BYTE *)(a1 + 112) & 8) != 0 )
    {
      v5 = *(unsigned __int64 **)(a1 + 64);
      v6 = *v5;
      if ( *v5 )
      {
        v7 = *(_QWORD *)(a1 + 104);
        if ( v6 < v7 )
        {
          v8 = **(int **)(a1 + 88);
          *v5 = v7;
          **(_DWORD **)(a1 + 88) = (__int64)(v6 + 2 * v8 - v7) >> 1;
        }
      }
    }
    v9 = **(_QWORD **)(a1 + 64);
    if ( v9 )
    {
      v10 = *(int **)(a1 + 88);
      v11 = *v10;
      if ( v9 < v9 + 2 * v11 )
      {
        *v10 = v11 - 1;
LABEL_11:
        v12 = *(_WORD ***)(a1 + 64);
        v13 = (*v12)++;
        result = a2;
        *v13 = a2;
        return result;
      }
      v14 = (__int64)(2 * v11 + v9 - **(_QWORD **)(a1 + 24)) >> 1;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 32LL;
    if ( v14 >> 1 < 0x20 || (v15 = v14 >> 1) != 0 )
    {
      do
      {
        if ( 0x7FFFFFFF - v15 >= v14 )
          break;
        v15 >>= 1;
      }
      while ( v15 );
    }
    if ( v15 )
    {
      v16 = v15 + v14;
      v17 = std::_Allocate<unsigned short>(v15 + v14);
      v18 = *(const void ***)(a1 + 24);
      v19 = (__int64)v17;
      v20 = (void *)*v18;
      if ( v14 )
      {
        memcpy_0(v17, *v18, 2 * v14);
        *(_QWORD *)(a1 + 104) = v19 + 2 * ((__int64)(*(_QWORD *)(a1 + 104) - (_QWORD)v20) >> 1);
        v24 = v19 + 2 * ((__int64)(**(_QWORD **)(a1 + 64) - (_QWORD)v20) >> 1);
        v25 = (__int64)(2 * v16 - 2 * ((__int64)(**(_QWORD **)(a1 + 64) - (_QWORD)v20) >> 1)) >> 1;
        **(_QWORD **)(a1 + 32) = v19 + 2 * ((__int64)(**(_QWORD **)(a1 + 32) - (_QWORD)v20) >> 1);
        **(_QWORD **)(a1 + 64) = v24;
        **(_DWORD **)(a1 + 88) = v25;
        if ( (*(_BYTE *)(a1 + 112) & 4) == 0 )
        {
          v26 = **(_QWORD **)(a1 + 64);
          v27 = (__int64)(**(_QWORD **)(a1 + 56) - (_QWORD)v20) >> 1;
          **(_QWORD **)(a1 + 24) = v19;
          v28 = v19 + 2 * v27;
          **(_QWORD **)(a1 + 56) = v28;
          **(_DWORD **)(a1 + 80) = (v26 - v28 + 2) >> 1;
          goto LABEL_27;
        }
        **(_QWORD **)(a1 + 24) = v19;
        v23 = *(__int64 **)(a1 + 56);
      }
      else
      {
        v21 = *(__int64 **)(a1 + 32);
        *(_QWORD *)(a1 + 104) = v19;
        *v21 = v19;
        **(_QWORD **)(a1 + 64) = v19;
        **(_DWORD **)(a1 + 88) = v16;
        v22 = *(_DWORD *)(a1 + 112);
        **(_QWORD **)(a1 + 24) = v19;
        v23 = *(__int64 **)(a1 + 56);
        if ( (v22 & 4) == 0 )
        {
          *v23 = v19;
          **(_DWORD **)(a1 + 80) = 1;
LABEL_27:
          v29 = *(_DWORD *)(a1 + 112);
          if ( (v29 & 1) != 0 )
          {
            operator delete(v20);
            v29 = *(_DWORD *)(a1 + 112);
          }
          *(_DWORD *)(a1 + 112) = v29 | 1;
          --**(_DWORD **)(a1 + 88);
          goto LABEL_11;
        }
      }
      *v23 = 0LL;
      **(_DWORD **)(a1 + 80) = v19 >> 1;
      goto LABEL_27;
    }
  }
  return 0xFFFFLL;
}
