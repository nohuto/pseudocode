/*
 * XREFs of sub_18049DEF0 @ 0x18049DEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_1803A73E0 @ 0x1803A73E0 (sub_1803A73E0.c)
 *     sub_18049B8E4 @ 0x18049B8E4 (sub_18049B8E4.c)
 *     sub_18049E060 @ 0x18049E060 (sub_18049E060.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049DEF0(__int64 a1, int a2, _DWORD *a3, _BYTE *a4)
{
  __int64 *v8; // r14
  __int64 v9; // rdi
  RTL_SRWLOCK *v10; // rcx
  int v11; // ebx
  __int64 i; // rbp
  __int64 *v13; // rsi
  int v15; // [rsp+30h] [rbp-68h] BYREF
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-60h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_1803A73E0(&v16, (RTL_SRWLOCK *)(a1 + 72), &v15);
  v11 = v15;
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      v8 = (__int64 *)sub_180112360(saturated_mul(*(unsigned int *)(a1 + 40), 8uLL));
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
        {
          v11 = sub_18049B8E4(&v8[i], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i));
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = sub_18049E060((_DWORD)v10, *(_QWORD *)(a1 + 56), *(_DWORD *)(a1 + 40), a2, (__int64)a3, (__int64)a4);
    }
  }
  if ( v16 )
  {
    v10 = v16 + 1;
    if ( LODWORD(v16->Ptr) == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_19;
    v11 = sub_18049E060((_DWORD)v10, (_DWORD)v8, v9, a2, (__int64)a3, (__int64)a4);
  }
  if ( (_DWORD)v9 )
  {
    v13 = v8;
    do
    {
      sub_180026244(v13++);
      --v9;
    }
    while ( v9 );
  }
LABEL_19:
  sub_1800687A0(v8);
  return (unsigned int)v11;
}
