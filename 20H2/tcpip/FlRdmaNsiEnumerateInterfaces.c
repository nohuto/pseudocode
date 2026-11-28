/*
 * XREFs of FlRdmaNsiEnumerateInterfaces @ 0x1C01A9A30
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  _DWORD *v6; // r12
  bool *v7; // r14
  unsigned int v8; // ebp
  __int64 v9; // rsi
  __int64 *v10; // r15
  unsigned int v11; // r13d
  __int64 *v12; // rdi
  _QWORD *v13; // rcx
  bool *v14; // r15
  _QWORD *v15; // r14
  bool *v16; // rsi
  __int64 *v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  KIRQL v20; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v21; // [rsp+90h] [rbp+18h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v20 = 0;
  NewIrql = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *(_DWORD **)(a1 + 16);
  v7 = *(bool **)(a1 + 56);
  v8 = *(_DWORD *)(a1 + 88);
  v21 = *(_QWORD **)(a1 + 72);
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL;
  v18 = v9;
  v10 = (__int64 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 480LL);
  v17 = v10;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &v20);
  v11 = 0;
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(v9 + 16);
  v12 = (__int64 *)*v10;
  if ( v8 )
  {
    v13 = v21;
    v14 = v7;
    v15 = v21;
    v16 = v14;
    do
    {
      if ( v12 == v17 )
        break;
      *v6 = *((_DWORD *)v12 + 230);
      if ( v13 )
        *v15 = v12[114];
      if ( v16 )
      {
        RtlAcquireReadLock((volatile signed __int32 *)v12 + 6, &NewIrql);
        *v14 = (*((_DWORD *)v12 + 33) & 0x86) == 0x80;
        _InterlockedDecrement((volatile signed __int32 *)v12 + 8);
        KeLowerIrql(NewIrql);
        v13 = v21;
      }
      v12 = (__int64 *)*v12;
      ++v11;
      ++v6;
      ++v15;
      ++v14;
    }
    while ( v11 < v8 );
    v9 = v18;
  }
  if ( v8 < *(_DWORD *)(v9 + 16) )
  {
    if ( v8 )
      v2 = 261;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  KeLowerIrql(v20);
  return v2;
}
