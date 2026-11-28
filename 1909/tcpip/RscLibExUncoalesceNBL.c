/*
 * XREFs of RscLibExUncoalesceNBL @ 0x1C0055498
 * Callers:
 *     FlpReturnNetBufferListChain @ 0x1C0055390 (FlpReturnNetBufferListChain.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C4D8C (FlpNdisReturnNetBufferListsWrapper.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RscLibExUncoalesceNBL(__int64 *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *result; // rax
  __int64 *v5; // r10
  __int64 v7; // rdi
  unsigned __int16 v8; // r11
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  unsigned __int16 v12; // r11
  unsigned __int16 *v13; // r9
  __int64 v14; // rsi
  unsigned __int16 *v15; // r8
  __int64 v16; // rdx
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = (__int64 *)a1[6];
  if ( v5 && (result = &TcpipGlobalTriageBlock, (_UNKNOWN *)v5[8] == &TcpipGlobalTriageBlock) )
  {
    v7 = *a1;
    v8 = *((_WORD *)a1 + 160);
    a1[40] = 0LL;
    a1[41] = 0LL;
    v9 = *((_DWORD *)a1 + 36);
    if ( (v9 & 0x80u) != 0 )
      *((_DWORD *)a1 + 36) = v9 & 0xFFFFFF7F;
    a1[6] = 0LL;
    v10 = a1[1];
    *a1 = (__int64)v5;
    v11 = v8;
    v12 = v8 - 1;
    *a4 = v11;
    v13 = (unsigned __int16 *)v5 + 37;
    v14 = *(_QWORD *)(v10 + 8);
    *(_DWORD *)(v14 + 40) += *((unsigned __int16 *)v5 + 37);
    *(_DWORD *)(v10 + 24) -= v12 * *(_DWORD *)(*(_QWORD *)(v5[1] + 8) + 40LL);
    v15 = (unsigned __int16 *)(v5 + 9);
    do
    {
      --v12;
      v16 = *(_QWORD *)(v5[1] + 8);
      *(_DWORD *)(v16 + 40) += *v15 + *v13;
      a1 = v5;
      *(_DWORD *)(v16 + 44) -= *v15;
      *(_QWORD *)(v16 + 24) -= *v15;
      result = v5;
      *(_QWORD *)v14 = 0LL;
      v14 = v16;
      v5 = (__int64 *)*v5;
    }
    while ( v5 );
    if ( v12 )
      __int2c();
    *result = v7;
  }
  else
  {
    *a4 = 1;
  }
  *a3 = a1;
  return result;
}
