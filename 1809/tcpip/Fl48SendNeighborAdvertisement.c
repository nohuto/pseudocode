/*
 * XREFs of Fl48SendNeighborAdvertisement @ 0x1C00BEE10
 * Callers:
 *     <none>
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C009CD30 (FlpSendPacketsHelper.c)
 *     Fl48pAllocateArpPacket @ 0x1C009D154 (Fl48pAllocateArpPacket.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall Fl48SendNeighborAdvertisement(__int64 *a1)
{
  __int64 v1; // r15
  const DL_EUI48 *v2; // rdi
  _DWORD *v3; // r12
  _DWORD *v4; // r13
  __int64 v5; // rbp
  __int64 v6; // r14
  ULONG v7; // esi
  char *v8; // rbx
  __int16 v9; // ax
  char *v10; // rbx
  char *v11; // rbx
  void *v12; // rcx
  const DL_EUI48 *v13; // rax
  _QWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = (const DL_EUI48 *)a1[3];
  v3 = (_DWORD *)a1[2];
  v4 = (_DWORD *)a1[1];
  v5 = *(_QWORD *)(*a1 + 40);
  v6 = *(unsigned __int8 *)(v5 + 986);
  v7 = *(unsigned __int8 *)(v5 + 984);
  memset(v14, 0, sizeof(v14));
  v8 = Fl48pAllocateArpPacket(&v15, v7 + 2 * (v6 + 8), v7);
  if ( v8 )
  {
    if ( *(_DWORD *)(v5 + 216) )
    {
      NetioDereferenceNetBufferList(v15, 0LL);
    }
    else
    {
      v9 = 256;
      if ( (_BYTE)v7 != 14 )
        v9 = 1536;
      *(_WORD *)v8 = v9;
      *((_WORD *)v8 + 1) = 8;
      *((_WORD *)v8 + 3) = 512;
      v8[4] = v6;
      v8[5] = 4;
      v10 = v8 + 8;
      memmove(v10, (const void *)(v5 + 1272), (unsigned int)v6);
      v11 = &v10[v6];
      *(_DWORD *)v11 = *v4;
      v12 = v11 + 4;
      if ( v2 )
        memmove(v12, v2, (unsigned int)v6);
      else
        memset(v12, 0, (unsigned int)v6);
      *(_DWORD *)&v11[v6 + 4] = *v3;
      v14[1] = v15;
      v13 = &eui48_broadcast;
      if ( v2 )
        v13 = v2;
      v14[2] = v13;
      FlpSendPacketsHelper(v1, 0, 2054, v14);
    }
  }
}
