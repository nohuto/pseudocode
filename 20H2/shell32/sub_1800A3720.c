/*
 * XREFs of sub_1800A3720 @ 0x1800A3720
 * Callers:
 *     sub_180015C44 @ 0x180015C44 (sub_180015C44.c)
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_1800824F0 @ 0x1800824F0 (sub_1800824F0.c)
 *     sub_18023E388 @ 0x18023E388 (sub_18023E388.c)
 *     sub_18023E468 @ 0x18023E468 (sub_18023E468.c)
 *     sub_180242968 @ 0x180242968 (sub_180242968.c)
 *     sub_180292F3C @ 0x180292F3C (sub_180292F3C.c)
 *     sub_1804905CC @ 0x1804905CC (sub_1804905CC.c)
 *     sub_180492C3C @ 0x180492C3C (sub_180492C3C.c)
 * Callees:
 *     sub_1800828F0 @ 0x1800828F0 (sub_1800828F0.c)
 *     sub_1800A38B4 @ 0x1800A38B4 (sub_1800A38B4.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A3720(
        __int64 a1,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        void *Src,
        int a6,
        int a7,
        size_t a8)
{
  size_t v9; // rbp
  int v11; // r13d
  unsigned int v12; // r10d
  unsigned __int64 v13; // r8
  unsigned int i; // eax
  int v15; // edx
  unsigned int v16; // esi
  __int64 v17; // r15
  __int64 v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  __int64 v22; // r12
  __int64 v23; // r9
  unsigned int v24; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  v11 = -2147467259;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v12 = *(_DWORD *)(a1 + 12);
    if ( *(_QWORD *)a1 )
    {
      v16 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))a1)(a3, a4, v12);
    }
    else
    {
      v13 = 0LL;
      for ( i = 314159269; v13 < a4; i ^= (i >> 2) + 2080 * i + v15 )
        v15 = a3[v13++];
      v16 = (i & 0x7FFFFFFF) % v12;
    }
    v17 = 8LL * v16;
    v18 = *(_QWORD *)(v17 + *(_QWORD *)(a1 + 16));
    if ( v18 )
    {
      v22 = *(unsigned int *)(a1 + 32);
      while ( (_DWORD)v9 != *(_DWORD *)(v18 + 8) || memcmp(a3, (const void *)(v22 + v18), v9) )
      {
        v18 = *(_QWORD *)v18;
        if ( !v18 )
          goto LABEL_7;
      }
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        v11 = sub_1800828F0(a1, v18, 0LL, v23, 0LL, Size);
        if ( v11 >= 0 )
        {
          v24 = *(_DWORD *)(a1 + 24);
          if ( a6 == v24 )
          {
            v11 = 0;
            memcpy((void *)(v18 + *(unsigned int *)(a1 + 28)), Src, v24);
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else
    {
LABEL_7:
      if ( a6 == *(_DWORD *)(a1 + 24) && v16 < *(_DWORD *)(a1 + 12) )
      {
        v19 = LocalAlloc(0x40u, (unsigned int)(v9 + *(_DWORD *)(a1 + 32)));
        v20 = v19;
        if ( v19 )
        {
          *((_DWORD *)v19 + 2) = v9;
          v11 = 0;
          memcpy((char *)v19 + *(unsigned int *)(a1 + 32), a3, v9);
          memcpy((char *)v20 + *(unsigned int *)(a1 + 28), Src, *(unsigned int *)(a1 + 24));
          *v20 = *(_QWORD *)(v17 + *(_QWORD *)(a1 + 16));
          *(_QWORD *)(v17 + *(_QWORD *)(a1 + 16)) = v20;
          if ( ++*(_DWORD *)(a1 + 8) > *(_DWORD *)(a1 + 12) )
            sub_1800A38B4(a1);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v11;
}
