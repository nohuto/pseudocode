/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C0074248
 * Callers:
 *     IpNlpQueryAncillaryData @ 0x1C00741F0 (IpNlpQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C0045600 (IppGetAncillaryDataLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C01245C0 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C0124654 (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C015E368 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C015E3F0 (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C015E4E8 (IppFillRoutingHeaderCmsg.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x1C015E640 (IppInspectFillReceiveIcmpErrorCmsg.c)
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, _BYTE *a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // r12
  __int64 v8; // r14
  __int64 v10; // rdi
  char v11; // al
  const void *v12; // rdx
  size_t v13; // r8
  __int64 v14; // rbx
  char v15; // al
  char v16; // al
  __int64 result; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  unsigned __int8 v21; // al
  int v22; // ecx
  int v23; // edx
  int v24; // [rsp+88h] [rbp+48h]
  unsigned int v25; // [rsp+90h] [rbp+50h]

  v5 = *(_QWORD *)(a2 + 208);
  v8 = a2;
  if ( !a3 )
    return 0LL;
  v10 = a5;
  if ( !a5 )
    return IppGetAncillaryDataLength(a1, a3, a2, a4);
  if ( (a3[46] & 4) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(_QWORD **)(v5 + 16),
               *(unsigned int *)(*(_QWORD *)(v5 + 8) + 8LL),
               *(unsigned int *)(*(_QWORD *)(v5 + 16) + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
      return result;
    v10 = a5;
  }
  v11 = a3[44];
  if ( (v11 & 8) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
    v12 = **(const void ***)(v5 + 16);
    v13 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    v25 = (v13 + 27) & 0xFFFFFFF8;
    if ( *a4 < v25 )
      return 3221225507LL;
    v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v10 + 12) = 19;
    *(_QWORD *)v10 = (unsigned int)(v13 + 4) + 16LL;
    memmove((void *)(v10 + 16), v12, v13);
    *(_DWORD *)(v10 + v14 + 16) = v24;
    v10 += v25;
    *a4 -= v25;
    v11 = a3[44];
    a5 = v10;
  }
  if ( (v11 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(a1, **(_QWORD **)(v5 + 16), &a5, a4);
    if ( (int)result < 0 )
      return result;
    v10 = a5;
  }
  if ( (a3[45] & 0x40) != 0 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 272LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v10 + 12) = 47;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v18;
    v10 += 24LL;
    *a4 -= 24;
    a5 = v10;
  }
  v15 = a3[44];
  if ( (v15 & 0x20) != 0 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v10 + 12) = 24;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v19;
    v10 += 24LL;
    *a4 -= 24;
    v15 = a3[44];
    a5 = v10;
  }
  if ( (v15 & 0x10) != 0 )
  {
    LOBYTE(a2) = *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v8 + 272));
    v20 = *(_DWORD *)(a1 + 24);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = v20;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 12) = v20 != 0 ? 21 : 4;
    *(_DWORD *)(v10 + 16) = (unsigned __int8)a2;
    v10 += 24LL;
    *a4 -= 24;
    a5 = v10;
  }
  v16 = a3[45];
  if ( (v16 & 0x20) != 0 )
  {
    v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
            *(_QWORD *)(v8 + 272),
            a2,
            20LL,
            4294967272LL);
    v22 = *(_DWORD *)(a1 + 24);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = v22;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 12) = v22 != 0 ? 39 : 3;
    *(_DWORD *)(v10 + 16) = v21;
    v10 += 24LL;
    *a4 -= 24;
    v16 = a3[45];
    a5 = v10;
  }
  if ( (v16 & 4) != 0 )
  {
    result = IppFillRoutingHeaderCmsg(*(unsigned int *)(a1 + 24), v8, &a5, a4);
    if ( (int)result < 0 )
      return result;
    v10 = a5;
  }
  if ( (char)a3[45] < 0 )
  {
    v23 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 92LL) & 3;
    if ( *a4 >= 0x18 )
    {
      *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(v10 + 12) = 50;
      *(_QWORD *)v10 = 20LL;
      *(_DWORD *)(v10 + 16) = v23;
      *a4 -= 24;
      a5 = v10 + 24;
      goto LABEL_14;
    }
    return 3221225507LL;
  }
LABEL_14:
  if ( (a3[46] & 1) == 0
    || (*(_BYTE *)(v8 + 16) & 1) == 0
    || (result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v8 + 8), &a5, a4),
        (int)result >= 0) )
  {
    if ( (a3[46] & 2) == 0
      || (*(_BYTE *)(v8 + 16) & 1) == 0
      || (result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v8 + 8), &a5, a4),
          (int)result >= 0) )
    {
      if ( (a3[46] & 0x20) == 0 )
        return 0LL;
      if ( (*(_BYTE *)(v8 + 176) & 1) == 0 )
        return 0LL;
      result = IppInspectFillReceiveIcmpErrorCmsg(*(unsigned int *)(a1 + 24), v8, &a5, a4);
      if ( (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
