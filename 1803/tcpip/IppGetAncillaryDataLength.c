/*
 * XREFs of IppGetAncillaryDataLength @ 0x1C0045600
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1C0074248 (IppInternalQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C0127F74 (AleCalculateRedirectRecordsBufferSize.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, _BYTE *a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  char v6; // r10
  unsigned int v10; // ecx
  int v11; // r8d
  char v12; // dl
  char v13; // r9
  unsigned int v14; // eax
  int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r12d
  unsigned int v20; // esi
  unsigned int v21; // r12d
  unsigned int v22; // eax
  unsigned int v24; // eax
  unsigned int v25; // ecx
  bool v26; // cf
  NTSTATUS v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  UINT64 context; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  LODWORD(v5) = 0;
  v6 = a2[45];
  v10 = 0;
  v11 = *(unsigned __int16 *)(v4 + 6);
  if ( (v6 & 4) != 0 )
  {
    if ( !a3 )
    {
      *a4 = -1;
      return 0LL;
    }
    v10 = ((*(_DWORD *)(a3 + 308) + 7) & 0xFFFFFFF8) + 16;
  }
  v12 = a2[46];
  if ( (v12 & 4) != 0 )
    v10 += (v11 + 31) & 0xFFFFFFF8;
  v13 = a2[44];
  if ( (v13 & 8) != 0 )
    v10 += (v11 + 27) & 0xFFFFFFF8;
  if ( (v13 & 0x40) != 0 )
    v10 += (v11 + 23) & 0xFFFFFFF8;
  v14 = v10 + 24;
  v15 = -1;
  if ( (v13 & 0x20) == 0 )
    v14 = v10;
  v16 = v14 + 24;
  if ( (v6 & 0x40) == 0 )
    v16 = v14;
  v17 = v16 + 24;
  if ( (v13 & 0x10) == 0 )
    v17 = v16;
  v18 = v17 + 24;
  if ( (v6 & 0x20) == 0 )
    v18 = v17;
  v19 = v18 + 24;
  if ( v6 >= 0 )
    v19 = v18;
  v20 = v19;
  if ( (v12 & 1) != 0 )
  {
    if ( !a3 )
    {
LABEL_30:
      *a4 = -1;
      return 0LL;
    }
    if ( FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context) == -1073741275 )
    {
      v24 = 0;
    }
    else
    {
      if ( AleCalculateRedirectRecordsBufferSize(context, &v31) )
        return 3221225473LL;
      v24 = v31;
      if ( v31 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( ((v24 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) < v24 )
      return 3221225621LL;
    v25 = v19 + ((v24 + 23) & 0xFFFFFFF8);
    v26 = v25 < v19;
    if ( v25 < v19 )
      return v26 ? 0xC0000095 : 0;
    v20 = v19 + ((v24 + 23) & 0xFFFFFFF8);
    v12 = a2[46];
  }
  v21 = v20;
  if ( (v12 & 2) == 0 )
  {
LABEL_20:
    v22 = v20 + 32;
    if ( (v12 & 0x20) == 0 )
      v22 = v20;
    *a4 = v22;
    return 0LL;
  }
  if ( !a3 )
    goto LABEL_30;
  v27 = FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context);
  if ( v27 == -1073741275 || !v27 && (v5 = *(_QWORD *)(context + 336), v5 <= 0xFFFFFFFF) )
  {
    if ( (((unsigned int)(v5 + 7) + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) >= (unsigned int)v5 )
    {
      v28 = v20;
      v29 = v20 + ((v5 + 23) & 0xFFFFFFF8);
      if ( v29 >= v20 )
        v15 = v20 + ((v5 + 23) & 0xFFFFFFF8);
      v20 = v15;
      if ( v29 >= v21 )
      {
        v12 = a2[46];
        goto LABEL_20;
      }
      v26 = v29 < v28;
      return v26 ? 0xC0000095 : 0;
    }
    return 3221225621LL;
  }
  return 3221225473LL;
}
