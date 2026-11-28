/*
 * XREFs of sub_18049EF00 @ 0x18049EF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A4C44 @ 0x1803A4C44 (sub_1803A4C44.c)
 *     sub_1803A73C0 @ 0x1803A73C0 (sub_1803A73C0.c)
 *     sub_1803A8470 @ 0x1803A8470 (sub_1803A8470.c)
 *     sub_1803A9E7C @ 0x1803A9E7C (sub_1803A9E7C.c)
 *     sub_18049B670 @ 0x18049B670 (sub_18049B670.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18049EF00(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  RTL_SRWLOCK *v6; // rcx
  _BYTE v8[4]; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp-10h] BYREF

  v3 = a2;
  v10 = a3;
  v9 = 0;
  v12 = 0LL;
  sub_18049B670(&v11, &v10, &v9);
  v5 = v9;
  if ( v9 >= 0 )
  {
    sub_1803A8470(&v13, (RTL_SRWLOCK *)(a1 + 72), &v9);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_1803A4C44((__int64)v8);
        v5 = 0;
        if ( (unsigned int)sub_1803A9E7C(&v10, 8uLL, (const void *)(*(_QWORD *)(a1 + 56) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v3) = v11;
          v11 = 0LL;
          ++*(_DWORD *)(a1 + 88);
          sub_180026244(&v12);
          v12 = v10;
        }
      }
    }
    if ( v13 )
    {
      v6 = v13 + 1;
      if ( LODWORD(v13->Ptr) == 1 )
        LODWORD(v6->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v6);
    }
  }
  sub_180026244(&v11);
  sub_180026244(&v12);
  if ( v5 >= 0 )
    return (unsigned int)sub_1803A73C0();
  return (unsigned int)v5;
}
