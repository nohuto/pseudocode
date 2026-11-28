/*
 * XREFs of EQoSpBuildFinalPacketTable @ 0x1C020BC98
 * Callers:
 *     EQoSpBuildFinalTables @ 0x1C020BDFC (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C013A1A4 (EQoSCreateNetBlockWithUninitializedNetPolicies.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C013A910 (EQoSInsertNetPolicyBlock.c)
 *     EQoSSetNetPolicy @ 0x1C013B578 (EQoSSetNetPolicy.c)
 */

__int64 __fastcall EQoSpBuildFinalPacketTable(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // r13
  _QWORD *v6; // rsi
  unsigned int v7; // r9d
  int v8; // r8d
  __int64 v9; // rcx
  __int64 result; // rax
  _QWORD *v11; // r15
  __int64 *v12; // rdi
  char *v13; // r12
  int v14; // r13d
  unsigned int v15; // esi
  __int64 v16; // rax
  int v17; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-54h]
  char *v19; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v20; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (_QWORD *)*a1;
  v5 = a2;
  v6 = a1;
  if ( (_QWORD *)*a1 == a1 )
    return 0LL;
  while ( 1 )
  {
    v7 = *((_DWORD *)v3 + 8);
    v8 = *((_DWORD *)v3 + 9);
    v9 = v3[3];
    v18 = 0;
    result = EQoSCreateNetBlockWithUninitializedNetPolicies(v9, 0LL, v8, v7, &v20, &v19, &v17);
    if ( (int)result < 0 )
      break;
    v11 = v20;
    v12 = (__int64 *)v3[5];
    if ( v12 != v3 + 5 )
    {
      v13 = v19;
      v14 = v17;
      v15 = v18;
      do
      {
        v16 = v12[19];
        if ( *(_DWORD *)(v16 + 48) != -1 || *(_QWORD *)(v16 + 56) != -1LL )
          ++*a3;
        ++a3[1];
        EQoSSetNetPolicy(
          (unsigned __int16 *)&v11[18 * v15++ + 5],
          v13,
          (__int64)(v12 + 19),
          &v23,
          (const void **)v12 + 2,
          v12[18],
          (__int64)(v12 + 4),
          v12 + 19);
        v14 -= v23;
        v13 += v23;
        v12 = (__int64 *)*v12;
      }
      while ( v12 != v3 + 5 );
      v6 = a1;
      v17 = v14;
      v5 = a2;
      v19 = v13;
    }
    EQoSInsertNetPolicyBlock(v5, v11);
    v3 = (_QWORD *)*v3;
    if ( v3 == v6 )
      return 0LL;
  }
  return result;
}
