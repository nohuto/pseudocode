/*
 * XREFs of IppGetAncillaryDataLength @ 0x1C006E808
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C003AA88 (IppInternalQueryAncillaryData.c)
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C015CCBC (AleCalculateRedirectRecordsBufferSize.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, _BYTE *a2, __int64 a3, char a4, unsigned int *a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int v10; // ecx
  int v11; // r8d
  char v12; // dl
  char v13; // r9
  char v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edi
  unsigned int v18; // eax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  NTSTATUS v22; // eax
  UINT64 context; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  v10 = 0;
  v11 = *(unsigned __int16 *)(v5 + 6);
  if ( a4 && !a3 && (char)a2[46] >= 0 )
  {
    *a5 = -2;
    return 0LL;
  }
  v12 = a2[46];
  if ( (v12 & 8) != 0 )
    v10 = ((v11 + 15) & 0xFFFFFFF8) + 16;
  v13 = a2[44];
  if ( (v13 & 8) != 0 )
    v10 += (v11 + 27) & 0xFFFFFFF8;
  if ( (v13 & 0x40) != 0 )
    v10 += (v11 + 23) & 0xFFFFFFF8;
  v14 = a2[45];
  v15 = v10 + 24;
  if ( (v13 & 0x20) == 0 )
    v15 = v10;
  v16 = v15 + 24;
  if ( v14 >= 0 )
    v16 = v15;
  v17 = v16 + 24;
  if ( (v12 & 1) == 0 )
    v17 = v16;
  if ( a4 )
  {
LABEL_26:
    *a5 = v17;
    return 0LL;
  }
  if ( (v14 & 4) != 0 )
  {
    if ( !a3 )
      goto LABEL_47;
    v17 += (*(_DWORD *)(a3 + 308) + 23) & 0xFFFFFFF8;
  }
  v18 = v17 + 24;
  if ( (v13 & 0x10) == 0 )
    v18 = v17;
  v17 = v18 + 24;
  if ( (v14 & 0x40) == 0 )
    v17 = v18;
  if ( (v12 & 2) != 0 )
  {
    if ( !a3 )
      goto LABEL_47;
    if ( FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context) == -1073741275 )
    {
      v20 = 0;
    }
    else
    {
      if ( AleCalculateRedirectRecordsBufferSize(context, &v24) )
        return 3221225473LL;
      v20 = v24;
      if ( v24 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( ((v20 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) < v20 )
      return 3221225621LL;
    v21 = v17;
    v17 += (v20 + 23) & 0xFFFFFFF8;
    if ( v17 < v21 )
      return 3221225621LL;
    v12 = a2[46];
  }
  if ( (v12 & 4) == 0 )
    goto LABEL_24;
  if ( !a3 )
  {
LABEL_47:
    *a5 = -1;
    return 0LL;
  }
  v22 = FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context);
  if ( v22 == -1073741275 )
  {
LABEL_44:
    if ( ((v6 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) >= v6 && v17 + ((v6 + 23) & 0xFFFFFFF8) >= v17 )
    {
      v12 = a2[46];
      v17 += (v6 + 23) & 0xFFFFFFF8;
LABEL_24:
      if ( (v12 & 0x40) != 0 )
        v17 += 32;
      goto LABEL_26;
    }
    return 3221225621LL;
  }
  if ( !v22 && *(_QWORD *)(context + 352) <= 0xFFFFFFFFuLL )
  {
    v6 = *(_DWORD *)(context + 352);
    goto LABEL_44;
  }
  return 3221225473LL;
}
