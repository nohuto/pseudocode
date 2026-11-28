/*
 * XREFs of RscLibExUncoalesceNBL @ 0x1C0072DB0
 * Callers:
 *     FlpReturnNetBufferListChain @ 0x1C0072CA0 (FlpReturnNetBufferListChain.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C0EF4 (FlpNdisReturnNetBufferListsWrapper.c)
 * Callees:
 *     <none>
 */

void __fastcall RscLibExUncoalesceNBL(__int64 *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 *v4; // r10
  unsigned __int16 v6; // bx
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  unsigned __int16 v11; // bx
  __int64 v12; // rsi
  unsigned __int16 *v13; // r9
  unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rcx
  _QWORD *v17; // rax

  v4 = (__int64 *)a1[6];
  if ( v4 && (_UNKNOWN *)v4[8] == &TcpipGlobalTriageBlock )
  {
    v6 = *((_WORD *)a1 + 160);
    v7 = *a1;
    if ( v6 )
    {
      a1[40] = 0LL;
      a1[41] = 0LL;
    }
    else
    {
      v6 = *((_WORD *)a1 + 140);
      a1[35] = 0LL;
    }
    v8 = *((_DWORD *)a1 + 36);
    if ( (v8 & 0x80u) != 0 )
      *((_DWORD *)a1 + 36) = v8 & 0xFFFFFF7F;
    v9 = a1[1];
    a1[6] = 0LL;
    *a1 = (__int64)v4;
    v10 = v6;
    v11 = v6 - 1;
    v12 = *(_QWORD *)(v9 + 8);
    *a4 = v10;
    v13 = (unsigned __int16 *)v4 + 37;
    *(_DWORD *)(v12 + 40) += *((unsigned __int16 *)v4 + 37);
    *(_DWORD *)(v9 + 24) -= v11 * *(_DWORD *)(*(_QWORD *)(v4[1] + 8) + 40LL);
    v14 = (unsigned __int16 *)(v4 + 9);
    do
    {
      --v11;
      v15 = *(_QWORD *)(v4[1] + 8);
      *(_DWORD *)(v15 + 40) += *v13 + *v14;
      v16 = v4;
      *(_DWORD *)(v15 + 44) -= *v14;
      *(_QWORD *)(v15 + 24) -= *v14;
      v17 = v4;
      *(_QWORD *)v12 = 0LL;
      v12 = v15;
      v4 = (__int64 *)*v4;
    }
    while ( v4 );
    if ( v11 )
      __int2c();
    *v17 = v7;
    *a3 = v16;
  }
  else
  {
    *a4 = 1;
    *a3 = a1;
  }
}
