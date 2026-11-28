/*
 * XREFs of TlShimSetDirectClassifyMetadata @ 0x1C0156BE4
 * Callers:
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 * Callees:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0088BA4 (TlShimGetRemoteScopeIdForSend.c)
 *     FwppGetPacketInfo @ 0x1C00A7894 (FwppGetPacketInfo.c)
 */

__int64 __fastcall TlShimSetDirectClassifyMetadata(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        int *a9)
{
  int *v9; // rdi
  __int64 v11; // r14
  int RemoteScopeIdForSend; // ebx
  char *PacketInfo; // r8
  int v14; // edx
  bool v15; // zf
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 v24; // [rsp+30h] [rbp+8h] BYREF

  v9 = a9;
  v24 = 0LL;
  *a9 = 0;
  v9[1] = 0;
  if ( a3 == 12 || a3 == 14 )
  {
    v17 = a6;
    *v9 = 4;
    v18 = *(_DWORD *)(a4 + 48) - v17;
    *v9 = 3204;
    v15 = a7 == 0;
    v9[10] = v18;
    v9[11] = v17;
    v19 = *v9;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)(a4 + 32) + 8LL);
    if ( !v15 )
      v19 = 4197508;
    *v9 = v19;
    v9[70] = *(_DWORD *)(a4 + 20);
    *((_QWORD *)v9 + 50) = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  }
  else
  {
    v11 = a5;
    RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a2, a5);
    PacketInfo = (char *)FwppGetPacketInfo(*(_QWORD *)(v11 + 48));
    v14 = *v9 | 0x400;
    v15 = a8 == 0;
    v9[11] = a6;
    if ( !v15 )
      v9[1] |= 8u;
    v16 = v14 | 0x880;
    *v9 = v16;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)v11 + 8LL);
    if ( RemoteScopeIdForSend )
    {
      v16 |= 0x20000u;
      v9[30] = RemoteScopeIdForSend;
      *v9 = v16;
    }
    if ( *(_QWORD *)(v11 + 72) )
    {
      v16 |= 0x10000u;
      *v9 = v16;
      *((_QWORD *)v9 + 16) = *(_QWORD *)(v11 + 72);
      v9[34] = *(_DWORD *)(v11 + 80);
    }
    if ( *(_QWORD *)(v11 + 88) )
    {
      *v9 = v16 | 0x800000;
      *((_QWORD *)v9 + 18) = *(_QWORD *)(v11 + 88);
      v9[38] = *(_DWORD *)(v11 + 96);
    }
    if ( !PacketInfo || PacketInfo == MmBadPointer )
    {
      *((_QWORD *)v9 + 46) = 0LL;
      *((_QWORD *)v9 + 47) = 0LL;
    }
    else
    {
      *((_OWORD *)v9 + 23) = *(_OWORD *)(PacketInfo + 344);
    }
  }
  if ( a1 )
  {
    v20 = *(_DWORD *)(a1 + 24);
    if ( v20 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 504);
      if ( v20 != 6 )
        goto LABEL_25;
    }
    else
    {
      v21 = a1;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    {
      v22 = 0LL;
      goto LABEL_26;
    }
LABEL_25:
    v22 = a1;
LABEL_26:
    if ( !KfdAleAcquireFlowHandleForFlow(v21, v22, &v24) )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
  result = v24;
  if ( v24 )
  {
    *v9 |= 2u;
    *((_QWORD *)v9 + 4) = result;
  }
  return result;
}
