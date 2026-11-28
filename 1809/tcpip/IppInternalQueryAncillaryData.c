/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C00930D8
 * Callers:
 *     IpNlpQueryAncillaryData @ 0x1C0093080 (IpNlpQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C0066630 (IppGetAncillaryDataLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C0157C54 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C0157CEC (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C0187480 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0187508 (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C0187600 (IppFillRoutingHeaderCmsg.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x1C0187724 (IppInspectFillReceiveIcmpErrorCmsg.c)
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
  char v17; // al
  __int64 result; // rax
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  unsigned __int8 v22; // al
  int v23; // ecx
  int v24; // edx
  int v25; // [rsp+88h] [rbp+48h]
  unsigned int v26; // [rsp+90h] [rbp+50h]

  v5 = *(_QWORD *)(a2 + 208);
  v8 = a2;
  if ( !a3 )
    return 0LL;
  v10 = a5;
  if ( !a5 )
    return IppGetAncillaryDataLength(a1, a3, a2, a4);
  if ( (a3[46] & 8) != 0 )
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
    v25 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
    v12 = **(const void ***)(v5 + 16);
    v13 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    v26 = (v13 + 27) & 0xFFFFFFF8;
    if ( *a4 < v26 )
      return 3221225507LL;
    v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v10 + 12) = 19;
    *(_QWORD *)v10 = (unsigned int)(v13 + 4) + 16LL;
    memmove((void *)(v10 + 16), v12, v13);
    *(_DWORD *)(v10 + v14 + 16) = v25;
    v10 += v26;
    *a4 -= v26;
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
  if ( (char)a3[45] < 0 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 272LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v10 + 12) = 47;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v19;
    v10 += 24LL;
    *a4 -= 24;
    a5 = v10;
  }
  v15 = a3[44];
  if ( (v15 & 0x20) != 0 )
  {
    v20 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v10 + 12) = 24;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v20;
    v10 += 24LL;
    *a4 -= 24;
    v15 = a3[44];
    a5 = v10;
  }
  if ( (v15 & 0x10) != 0 )
  {
    LOBYTE(a2) = *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v8 + 272));
    v21 = *(_DWORD *)(a1 + 24);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = v21;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 12) = v21 != 0 ? 21 : 4;
    *(_DWORD *)(v10 + 16) = (unsigned __int8)a2;
    v10 += 24LL;
    *a4 -= 24;
    a5 = v10;
  }
  v16 = a3[45];
  if ( (v16 & 0x40) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 344))(
            *(_QWORD *)(v8 + 272),
            a2,
            20LL,
            4294967272LL);
    v23 = *(_DWORD *)(a1 + 24);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = v23;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 12) = v23 != 0 ? 39 : 3;
    *(_DWORD *)(v10 + 16) = v22;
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
  v17 = a3[46];
  if ( (v17 & 1) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 92LL) & 3;
    if ( *a4 >= 0x18 )
    {
      *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(v10 + 12) = 50;
      *(_QWORD *)v10 = 20LL;
      *(_DWORD *)(v10 + 16) = v24;
      *a4 -= 24;
      v17 = a3[46];
      a5 = v10 + 24;
      goto LABEL_14;
    }
    return 3221225507LL;
  }
LABEL_14:
  if ( (v17 & 2) == 0
    || (*(_BYTE *)(v8 + 16) & 1) == 0
    || (result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v8 + 8), &a5, a4),
        (int)result >= 0) )
  {
    if ( (a3[46] & 4) == 0
      || (*(_BYTE *)(v8 + 16) & 1) == 0
      || (result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v8 + 8), &a5, a4),
          (int)result >= 0) )
    {
      if ( (a3[46] & 0x40) == 0 )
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
