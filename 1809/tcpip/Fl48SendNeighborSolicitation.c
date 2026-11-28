/*
 * XREFs of Fl48SendNeighborSolicitation @ 0x1C009B940
 * Callers:
 *     <none>
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C009CD30 (FlpSendPacketsHelper.c)
 *     Fl48pAllocateArpPacket @ 0x1C009D154 (Fl48pAllocateArpPacket.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Fl48SendNeighborSolicitation(_QWORD *a1)
{
  __int64 v1; // r15
  const DL_EUI48 *v2; // rdi
  _DWORD *v3; // r12
  _DWORD *v4; // r13
  __int64 v5; // rbp
  __int64 v6; // r14
  unsigned int v7; // esi
  __int64 result; // rax
  __int64 v9; // rbx
  __int16 v10; // ax
  char *v11; // rbx
  char *v12; // rbx
  void *v13; // rcx
  const DL_EUI48 *v14; // rax
  _QWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = (const DL_EUI48 *)a1[3];
  v3 = (_DWORD *)a1[2];
  v4 = (_DWORD *)a1[1];
  v5 = *(_QWORD *)(*a1 + 40LL);
  v6 = *(unsigned __int8 *)(v5 + 986);
  v7 = *(unsigned __int8 *)(v5 + 984);
  memset(v15, 0, sizeof(v15));
  result = Fl48pAllocateArpPacket(&v16, v7 + 2 * ((_DWORD)v6 + 8), v7);
  v9 = result;
  if ( result )
  {
    if ( *(_DWORD *)(v5 + 216) )
    {
      return NetioDereferenceNetBufferList(v16, 0LL);
    }
    else
    {
      v10 = 256;
      if ( (_BYTE)v7 != 14 )
        v10 = 1536;
      *(_WORD *)v9 = v10;
      *(_WORD *)(v9 + 6) = 256;
      *(_WORD *)(v9 + 2) = 8;
      *(_BYTE *)(v9 + 4) = v6;
      *(_BYTE *)(v9 + 5) = 4;
      v11 = (char *)(v9 + 8);
      memmove(v11, (const void *)(v5 + 1272), (unsigned int)v6);
      v12 = &v11[v6];
      *(_DWORD *)v12 = *v4;
      v13 = v12 + 4;
      if ( v2 )
        memmove(v13, v2, (unsigned int)v6);
      else
        memset(v13, 0, (unsigned int)v6);
      *(_DWORD *)&v12[v6 + 4] = *v3;
      v15[1] = v16;
      v14 = &eui48_broadcast;
      if ( v2 )
        v14 = v2;
      v15[2] = v14;
      return FlpSendPacketsHelper(v1, 0LL, 2054LL, v15);
    }
  }
  return result;
}
