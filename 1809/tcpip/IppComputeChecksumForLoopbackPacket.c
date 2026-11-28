/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x1C00AC390
 * Callers:
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 *     IppLbIndicatePackets @ 0x1C0087418 (IppLbIndicatePackets.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C00CC624 (IppChecksumDatagram.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rax
  __int16 v7; // r8
  __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // r14d
  __int64 v11; // r10
  int v12; // ecx
  char *v13; // rax
  char *v14; // rdx
  __int64 v15; // rax
  __int16 v16; // r8
  __int64 v17; // rbp
  __int64 v18; // r10
  int v19; // edx
  char *v20; // rax
  char *v21; // rcx
  __int16 v22; // [rsp+88h] [rbp+10h] BYREF
  char v23; // [rsp+98h] [rbp+20h] BYREF

  if ( (a2 == 17 || a2 == 6) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    v6 = *(_QWORD *)(a3 + 8);
    v7 = 0;
    v8 = *(_QWORD *)(v6 + 8);
    v9 = 16LL;
    v22 = 0;
    v10 = 16;
    if ( a2 != 6 )
      v10 = 6;
    v11 = *(_QWORD *)(v8 + 8);
    v12 = *(_DWORD *)(v8 + 16);
    if ( *(_DWORD *)(v11 + 40) - v12 < (unsigned int)(v10 + 2)
      || ((*(_BYTE *)(v11 + 10) & 5) == 0
        ? (char *)(v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u),
                   v12 = *(_DWORD *)(v8 + 16),
                   v7 = v22)
        : (v13 = *(char **)(v11 + 24)),
          v14 = &v13[v12],
          ((unsigned __int8)v14 & 1) != 0) )
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v15 = 16LL;
      if ( a2 != 6 )
        v15 = 6LL;
      *(_WORD *)&v14[v15] = v7;
    }
    else
    {
      RtlCopyBufferToMdl(&v22, *(_QWORD *)(v8 + 8), (unsigned int)(v10 + v12), 2LL, &v23);
    }
    v16 = IppChecksumDatagram(
            *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
            **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
            (int)a3 + 224,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
            a2,
            0);
    v17 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
    v22 = v16;
    v18 = *(_QWORD *)(v17 + 8);
    v19 = *(_DWORD *)(v17 + 16);
    if ( *(_DWORD *)(v18 + 40) - v19 < (unsigned int)(v10 + 2)
      || ((*(_BYTE *)(v18 + 10) & 5) == 0
        ? (char *)(v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u),
                   v19 = *(_DWORD *)(v17 + 16),
                   v16 = v22)
        : (v20 = *(char **)(v18 + 24)),
          v21 = &v20[v19],
          ((unsigned __int8)v21 & 1) != 0) )
    {
      v21 = 0LL;
    }
    if ( v21 )
    {
      if ( a2 != 6 )
        v9 = 6LL;
      *(_WORD *)&v21[v9] = v16;
    }
    else
    {
      RtlCopyBufferToMdl(&v22, *(_QWORD *)(v17 + 8), (unsigned int)(v10 + v19), 2LL, &v23);
    }
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
