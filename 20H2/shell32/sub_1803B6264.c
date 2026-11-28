/*
 * XREFs of sub_1803B6264 @ 0x1803B6264
 * Callers:
 *     sub_1803B5C50 @ 0x1803B5C50 (sub_1803B5C50.c)
 *     sub_1803B609C @ 0x1803B609C (sub_1803B609C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C40F4 @ 0x1801C40F4 (sub_1801C40F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B6264(__int128 *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const WCHAR *v6; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r9
  int v9; // ebx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  const WCHAR *v14; // r8
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  __int128 v17; // xmm3
  __int64 v19; // [rsp+20h] [rbp-50h]
  __int128 v20; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)&v20 = *(_QWORD *)a2;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 8LL))(v20);
  v6 = *(const WCHAR **)(a2 + 8);
  v7 = -1LL;
  if ( v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    v9 = sub_180062A10(v5, v4, v6, v8, v19, (char **)&v20 + 1);
  }
  else
  {
    *((_QWORD *)&v20 + 1) = 0LL;
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    v10 = *(const WCHAR **)(a2 + 16);
    if ( v10 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      v9 = sub_180062A10(v5, v4, v10, v11, v19, (char **)&v21);
    }
    else
    {
      *(_QWORD *)&v21 = 0LL;
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      v12 = *(const WCHAR **)(a2 + 24);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        v9 = sub_180062A10(v5, v4, v12, v13, v19, (char **)&v21 + 1);
      }
      else
      {
        *((_QWORD *)&v21 + 1) = 0LL;
        v9 = 0;
      }
      if ( v9 >= 0 )
      {
        v14 = *(const WCHAR **)(a2 + 32);
        if ( v14 )
        {
          do
            ++v7;
          while ( v14[v7] );
          v9 = sub_180062A10(v5, v4, v14, v7, v19, (char **)&v22);
        }
        else
        {
          *(_QWORD *)&v22 = 0LL;
          v9 = 0;
        }
        if ( v9 >= 0 )
        {
          DWORD2(v22) = *(_DWORD *)(a2 + 40);
          v15 = v20;
          v16 = v21;
          v17 = v22;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          *a1 = v15;
          a1[1] = v16;
          a1[2] = v17;
        }
      }
    }
  }
  sub_1801C40F4(&v20);
  return (unsigned int)v9;
}
