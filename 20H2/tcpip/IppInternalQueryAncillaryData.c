/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C007BBC0
 * Callers:
 *     IpNlpQueryAncillaryData @ 0x1C007BB60 (IpNlpQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0AE8 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C0032880 (IppGetAncillaryDataLength.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x1C00A3064 (IppInspectFillReceiveIcmpErrorCmsg.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C012BFD8 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C012C070 (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C0168CA0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0168D2C (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C0168E24 (IppFillRoutingHeaderCmsg.c)
 */

__int64 IppInternalQueryAncillaryData(__int64 a1, __int64 a2, _BYTE *a3, unsigned int *a4, ...)
{
  unsigned int *v4; // rdi
  __int64 v7; // r10
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // r14
  char v11; // al
  const void *v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // ebp
  __int64 v15; // rdi
  __int64 result; // rax
  char v17; // al
  int v18; // ecx
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  unsigned __int8 v24; // al
  int v25; // edx
  int v26; // ecx
  int v28; // [rsp+88h] [rbp+10h]
  __int64 v30; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v30 = va_arg(va1, _QWORD);
  v4 = a4;
  v7 = a1;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    v8 = *(_QWORD *)(a2 + 32);
  else
    v8 = *(_QWORD *)(a2 + 208);
  v9 = 0LL;
  if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    v9 = a2;
  if ( !a3 )
    return 0LL;
  v10 = v30;
  if ( !v30 )
    return IppGetAncillaryDataLength(a1, a3, a2, (*(_BYTE *)(a2 + 16) & 8) != 0, a4);
  if ( (a3[46] & 8) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(_QWORD **)(v8 + 16),
               *(unsigned int *)(*(_QWORD *)(v8 + 8) + 8LL),
               *(unsigned int *)(*(_QWORD *)(v8 + 16) + 8LL),
               1,
               (__int64 *)va,
               a4);
    if ( (int)result < 0 )
      return result;
    v10 = v30;
    v7 = a1;
  }
  v11 = a3[44];
  if ( (v11 & 8) != 0 )
  {
    v28 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
    v12 = **(const void ***)(v8 + 16);
    v13 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    v14 = (v13 + 27) & 0xFFFFFFF8;
    if ( *v4 < v14 )
      return 3221225507LL;
    v15 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 19;
    *(_QWORD *)v10 = v13 + 4 + 16LL;
    memmove((void *)(v10 + 16), v12, v13);
    v7 = a1;
    *(_DWORD *)(v10 + v15 + 16) = v28;
    v4 = a4;
    v10 += v14;
    v30 = v10;
    *a4 -= v14;
    v11 = a3[44];
  }
  if ( (v11 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(v7, **(_QWORD **)(v8 + 16), (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v10 = v30;
    v7 = a1;
  }
  if ( (char)a3[45] < 0 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 272LL);
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 47;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v18;
    v10 += 24LL;
    *v4 -= 24;
    v30 = v10;
  }
  if ( (a3[44] & 0x20) != 0 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 24;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v19;
    v10 += 24LL;
    *v4 -= 24;
    v30 = v10;
  }
  if ( (a3[46] & 1) != 0 )
  {
    v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 3;
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 50;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v20;
    v10 += 24LL;
    *v4 -= 24;
    v30 = v10;
  }
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    return 0LL;
  if ( (a3[44] & 0x10) != 0 )
  {
    v21 = *(unsigned __int8 *)(*(unsigned __int16 *)(v7 + 44) + *(_QWORD *)(v9 + 272));
    v22 = *(_DWORD *)(v7 + 24);
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v10 + 8) = v22;
    *(_QWORD *)v10 = 20LL;
    v23 = 4;
    if ( v22 )
      v23 = 21;
    *(_DWORD *)(v10 + 12) = v23;
    *(_DWORD *)(v10 + 16) = v21;
    v10 += 24LL;
    *v4 -= 24;
    v30 = v10;
  }
  v17 = a3[45];
  if ( (v17 & 0x40) == 0 )
    goto LABEL_21;
  v24 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 344))(*(_QWORD *)(v9 + 272));
  v7 = a1;
  v25 = *(_DWORD *)(a1 + 24);
  if ( *v4 < 0x18 )
    return 3221225507LL;
  *(_DWORD *)(v10 + 8) = v25;
  *(_QWORD *)v10 = 20LL;
  v26 = 3;
  if ( v25 )
    v26 = 39;
  *(_DWORD *)(v10 + 12) = v26;
  *(_DWORD *)(v10 + 16) = v24;
  *v4 -= 24;
  v17 = a3[45];
  v30 = v10 + 24;
LABEL_21:
  if ( (v17 & 4) != 0 )
  {
    result = IppFillRoutingHeaderCmsg(*(unsigned int *)(v7 + 24), v9, (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v7 = a1;
  }
  if ( (a3[46] & 2) != 0 && (*(_BYTE *)(v9 + 16) & 1) != 0 )
  {
    result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(v7 + 24), *(_QWORD *)(a2 + 8), (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v7 = a1;
  }
  if ( (a3[46] & 4) != 0 && (*(_BYTE *)(v9 + 16) & 1) != 0 )
  {
    result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(v7 + 24), *(_QWORD *)(a2 + 8), (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v7 = a1;
  }
  if ( (a3[46] & 0x40) == 0 )
    return 0LL;
  if ( (*(_BYTE *)(v9 + 176) & 1) == 0 )
    return 0LL;
  result = IppInspectFillReceiveIcmpErrorCmsg(*(unsigned int *)(v7 + 24), v9, (__int64 *)va, v4);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
