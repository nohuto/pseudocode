/*
 * XREFs of sub_18049DA10 @ 0x18049DA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803A73E0 @ 0x1803A73E0 (sub_1803A73E0.c)
 *     sub_18049B8E4 @ 0x18049B8E4 (sub_18049B8E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049DA10(__int64 a1, unsigned int a2, unsigned int a3, __int64 *a4, _DWORD *a5)
{
  __int64 *v5; // r14
  _DWORD *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned int v12; // r12d
  SIZE_T v13; // rbx
  int v14; // ebx
  __int64 v15; // rax
  RTL_SRWLOCK *v16; // rcx
  unsigned int i; // ecx
  int v19; // [rsp+20h] [rbp-78h] BYREF
  _DWORD *v20; // [rsp+28h] [rbp-70h]
  LPVOID lpMem; // [rsp+30h] [rbp-68h]
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-60h] BYREF

  v5 = a4;
  v9 = a5;
  v20 = a5;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v19 = 0;
  v13 = a3;
  if ( a3 )
  {
    memset(a4, 0, 8LL * a3);
    v9 = v20;
  }
  *v9 = 0;
  lpMem = 0LL;
  sub_1803A73E0(&v22, (RTL_SRWLOCK *)(a1 + 72), &v19);
  if ( !*(_DWORD *)(a1 + 48) || (lpMem = sub_180112360(v13)) != 0LL )
  {
    v14 = v19;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 40);
    if ( a2 > v12 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v14 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        do
        {
          if ( (unsigned int)v11 + a2 >= v12 )
            break;
          v14 = sub_18049B8E4(&v5[v11], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * ((unsigned int)v11 + a2)));
          if ( v14 < 0 )
            break;
          v11 = (unsigned int)(v11 + 1);
        }
        while ( (unsigned int)v11 < a3 );
      }
      else
      {
        do
        {
          v15 = (unsigned int)v10 + a2;
          if ( (unsigned int)v15 >= v12 )
            break;
          v14 = sub_18049B8E4(&v5[v10], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v15));
          if ( v14 < 0 )
            break;
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < a3 );
      }
    }
  }
  if ( v22 )
  {
    v16 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
      --LODWORD(v16->Ptr);
    else
      ReleaseSRWLockShared(v16);
  }
  if ( v14 < 0 )
  {
    if ( (_DWORD)v10 )
    {
      do
      {
        sub_180026244(v5++);
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    if ( (_DWORD)v11 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= v12 )
          break;
        v14 = 0;
        LODWORD(v10) = v10 + 1;
      }
    }
    *v20 = v10;
  }
  sub_1800687A0(lpMem);
  return (unsigned int)v14;
}
