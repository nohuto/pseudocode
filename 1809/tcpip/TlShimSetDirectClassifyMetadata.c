/*
 * XREFs of TlShimSetDirectClassifyMetadata @ 0x1C0155254
 * Callers:
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 * Callees:
 *     FwppGetPacketInfo @ 0x1C00C00D0 (FwppGetPacketInfo.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00C010C (TlShimGetRemoteScopeIdForSend.c)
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
  int v14; // ecx
  int v15; // edx
  bool v16; // zf
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 result; // rax
  __int64 v25; // [rsp+30h] [rbp+8h] BYREF

  v9 = a9;
  v25 = 0LL;
  *a9 = 0;
  v9[1] = 0;
  if ( a3 == 12 || a3 == 14 )
  {
    v18 = a6;
    *v9 = 4;
    v19 = *(_DWORD *)(a4 + 48) - v18;
    *v9 = 3204;
    v16 = a7 == 0;
    v9[10] = v19;
    v9[11] = v18;
    v20 = *v9;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)(a4 + 32) + 8LL);
    if ( !v16 )
      v20 = 4197508;
    *v9 = v20;
    v9[70] = *(_DWORD *)(a4 + 20);
    *((_QWORD *)v9 + 50) = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  }
  else
  {
    v11 = a5;
    RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a2, a5);
    PacketInfo = (char *)FwppGetPacketInfo(*(_QWORD *)(v11 + 48));
    v14 = a6;
    v15 = *v9 | 0x400;
    v16 = a8 == 0;
    *v9 = v15;
    v9[11] = v14;
    if ( !v16 )
      v9[1] |= 8u;
    v17 = v15 | 0x880;
    *v9 = v17;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)v11 + 8LL);
    if ( RemoteScopeIdForSend )
    {
      v17 |= 0x20000u;
      v9[30] = RemoteScopeIdForSend;
      *v9 = v17;
    }
    if ( *(_QWORD *)(v11 + 72) )
    {
      v17 |= 0x10000u;
      *v9 = v17;
      *((_QWORD *)v9 + 16) = *(_QWORD *)(v11 + 72);
      v9[34] = *(_DWORD *)(v11 + 80);
    }
    if ( *(_QWORD *)(v11 + 88) )
    {
      *v9 = v17 | 0x800000;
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
    v21 = *(_DWORD *)(a1 + 24);
    if ( v21 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 504);
      if ( v21 != 6 )
        goto LABEL_25;
    }
    else
    {
      v22 = a1;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    {
      v23 = 0LL;
      goto LABEL_26;
    }
LABEL_25:
    v23 = a1;
LABEL_26:
    if ( !KfdAleAcquireFlowHandleForFlow(v22, v23, &v25) )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
  result = v25;
  if ( v25 )
  {
    *v9 |= 2u;
    *((_QWORD *)v9 + 4) = result;
  }
  return result;
}
