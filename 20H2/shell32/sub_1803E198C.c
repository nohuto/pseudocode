/*
 * XREFs of sub_1803E198C @ 0x1803E198C
 * Callers:
 *     sub_1803DA0F4 @ 0x1803DA0F4 (sub_1803DA0F4.c)
 *     sub_1803DA288 @ 0x1803DA288 (sub_1803DA288.c)
 *     sub_1803E6340 @ 0x1803E6340 (sub_1803E6340.c)
 *     sub_1803E6360 @ 0x1803E6360 (sub_1803E6360.c)
 *     sub_1803E6380 @ 0x1803E6380 (sub_1803E6380.c)
 *     sub_18049FAD0 @ 0x18049FAD0 (sub_18049FAD0.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1803DAE3C @ 0x1803DAE3C (sub_1803DAE3C.c)
 *     sub_1803DC468 @ 0x1803DC468 (sub_1803DC468.c)
 *     sub_1803DD1AC @ 0x1803DD1AC (sub_1803DD1AC.c)
 */

__int64 __fastcall sub_1803E198C(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // r14
  __int64 v4; // rbx
  RTL_SRWLOCK v6; // rax
  int v7; // esi
  _QWORD *v8; // rcx
  bool v9; // r12
  __int64 v10; // r13
  __int64 v11; // r13
  __int64 *v12; // rsi
  __int64 *v13; // r14
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  __int64 v16; // [rsp+70h] [rbp+50h] BYREF
  __int64 v17; // [rsp+78h] [rbp+58h] BYREF

  v2 = a1 + 2;
  v4 = 0LL;
  v16 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  v6.Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    v7 = 0;
LABEL_8:
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return (unsigned int)v7;
  }
  v8 = (_QWORD *)*((_QWORD *)v6.Ptr + 2);
  v9 = 0;
  v10 = *((_QWORD *)v6.Ptr + 3);
  v15 = 0LL;
  v11 = ((v10 - (__int64)v8) >> 3) - 1;
  v17 = v11;
  if ( !v11 )
  {
    v9 = *v8 == a2;
LABEL_19:
    if ( v9 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      sub_1803DC468(&v16, (char *)a1);
      sub_1803DC468((__int64 *)a1, (char *)&v15);
      if ( a1 != (RTL_SRWLOCK *)-8LL )
        ReleaseSRWLockExclusive(a1 + 1);
      v4 = v16;
    }
    goto LABEL_23;
  }
  v7 = sub_1803DAE3C(&v15, &v17);
  if ( v7 < 0 )
  {
    if ( v15 )
      sub_1800BBBD0(v15);
    goto LABEL_8;
  }
  v12 = (__int64 *)*((_QWORD *)a1->Ptr + 2);
  if ( v12 != *((__int64 **)a1->Ptr + 3) )
  {
    v13 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
    do
    {
      if ( v9 || a2 != *v12 )
      {
        if ( !v11 )
          break;
        sub_1803DD1AC(v15, *v12, *v13++);
        --v11;
      }
      else
      {
        v9 = 1;
      }
      ++v12;
    }
    while ( v12 != *((__int64 **)a1->Ptr + 3) );
    v2 = a1 + 2;
    goto LABEL_19;
  }
LABEL_23:
  if ( v15 )
    sub_1800BBBD0(v15);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v7 = 0;
  if ( v4 )
    sub_1800BBBD0(v4);
  return (unsigned int)v7;
}
