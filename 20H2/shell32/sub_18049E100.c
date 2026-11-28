/*
 * XREFs of sub_18049E100 @ 0x18049E100
 * Callers:
 *     sub_18049CF50 @ 0x18049CF50 (sub_18049CF50.c)
 *     sub_18049E0F0 @ 0x18049E0F0 (sub_18049E0F0.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A4C44 @ 0x1803A4C44 (sub_1803A4C44.c)
 *     sub_1803A73C0 @ 0x1803A73C0 (sub_1803A73C0.c)
 *     sub_1803A8470 @ 0x1803A8470 (sub_1803A8470.c)
 *     sub_1803A9E7C @ 0x1803A9E7C (sub_1803A9E7C.c)
 *     sub_18049B670 @ 0x18049B670 (sub_18049B670.c)
 *     sub_18049ED98 @ 0x18049ED98 (sub_18049ED98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049E100(__int64 a1, unsigned int a2, RTL_SRWLOCK *a3, char a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // r9d
  int v10; // edx
  unsigned int v11; // eax
  RTL_SRWLOCK *v12; // rcx
  char v14[4]; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v17; // [rsp+40h] [rbp-10h] BYREF

  v17 = a3;
  v15 = 0;
  sub_18049B670(&v16, &v17, &v15);
  v7 = v15;
  if ( v15 >= 0 )
  {
    sub_1803A8470(&v17, (RTL_SRWLOCK *)(a1 + 72), &v15);
    v7 = v15;
    if ( v15 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 40);
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 40);
      if ( a2 <= v8 )
      {
        if ( v8 >= 0x7FFFFFFF )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          sub_1803A4C44((__int64)v14);
          v7 = 0;
          v9 = *(_DWORD *)(a1 + 44);
          if ( *(_DWORD *)(a1 + 40) + 1 <= v9 )
            goto LABEL_14;
          v10 = 1;
          if ( v9 + 1 <= (v9 >> 1) + v9 )
            v10 = v9 >> 1;
          v7 = sub_18049ED98(a1, v9 + v10);
          if ( v7 >= 0 )
          {
LABEL_14:
            v11 = *(_DWORD *)(a1 + 40);
            if ( a2 < v11
              && (unsigned int)sub_1803A9E7C(
                                 (void *)(*(_QWORD *)(a1 + 56) + 8LL * (a2 + 1)),
                                 8LL * (*(_DWORD *)(a1 + 44) - a2 - 1),
                                 (const void *)(*(_QWORD *)(a1 + 56) + 8LL * a2),
                                 8LL * (v11 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * a2) = v16;
              v16 = 0LL;
              ++*(_DWORD *)(a1 + 40);
              ++*(_DWORD *)(a1 + 88);
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( v17 )
    {
      v12 = v17 + 1;
      if ( LODWORD(v17->Ptr) == 1 )
        LODWORD(v12->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v12);
    }
    if ( v7 >= 0 )
      v7 = sub_1803A73C0();
  }
  sub_180026244(&v16);
  return (unsigned int)v7;
}
