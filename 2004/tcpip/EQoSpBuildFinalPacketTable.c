/*
 * XREFs of EQoSpBuildFinalPacketTable @ 0x1C022D7BC
 * Callers:
 *     EQoSpBuildFinalTables @ 0x1C022D918 (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C0142770 (EQoSCreateNetBlockWithUninitializedNetPolicies.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0142FA4 (EQoSInsertNetPolicyBlock.c)
 *     EQoSSetNetPolicy @ 0x1C0143C2C (EQoSSetNetPolicy.c)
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
  _QWORD *v11; // r12
  __int64 *v12; // rdi
  char *v13; // r13
  unsigned int v14; // esi
  __int64 v15; // rax
  _QWORD *v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h]
  char *v18; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+B8h] [rbp+58h] BYREF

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
    v16 = 0LL;
    v18 = 0LL;
    v21 = 0;
    v17 = 0;
    result = EQoSCreateNetBlockWithUninitializedNetPolicies(v9, 0LL, v8, v7, &v16, &v18, &v21);
    if ( (int)result < 0 )
      break;
    v11 = v16;
    v12 = (__int64 *)v3[5];
    if ( v12 != v3 + 5 )
    {
      v13 = v18;
      v14 = v17;
      LODWORD(v16) = v21;
      do
      {
        v21 = 0;
        v15 = v12[19];
        if ( *(_DWORD *)(v15 + 48) != -1 || *(_QWORD *)(v15 + 56) != -1LL )
          ++*a3;
        ++a3[1];
        EQoSSetNetPolicy(
          (unsigned __int16 *)&v11[18 * v14++ + 5],
          v13,
          (__int64)(v12 + 19),
          &v21,
          (const void **)v12 + 2,
          v12[18],
          (__int64)(v12 + 4),
          v12 + 19);
        v12 = (__int64 *)*v12;
        v13 += v21;
        LODWORD(v16) = (_DWORD)v16 - v21;
      }
      while ( v12 != v3 + 5 );
      v6 = a1;
      v5 = a2;
    }
    EQoSInsertNetPolicyBlock(v5, v11);
    v3 = (_QWORD *)*v3;
    if ( v3 == v6 )
      return 0LL;
  }
  return result;
}
