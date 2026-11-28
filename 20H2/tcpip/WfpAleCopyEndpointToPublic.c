/*
 * XREFs of WfpAleCopyEndpointToPublic @ 0x1C013574C
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C0135C3C (WfpAleEnumEndpoints.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C01414D0 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleGetLocalAddrHelper @ 0x1C0135FBC (WfpAleGetLocalAddrHelper.c)
 */

__int64 __fastcall WfpAleCopyEndpointToPublic(_QWORD *a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  __int64 v8; // r14
  unsigned __int64 v10; // rcx
  int v11; // r10d
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // r8
  unsigned int *LocalAddrHelper; // rax
  __int64 v16; // r8
  __int64 v17; // r10
  unsigned int *v18; // rax
  _OWORD *v19; // rax
  __int64 v20; // rax
  unsigned int v21; // ebx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rdx
  __int64 v29; // rax
  _OWORD v31[7]; // [rsp+28h] [rbp-31h] BYREF

  v8 = 0LL;
  memset(v31, 0, 0x68uLL);
  v11 = *a4;
  if ( a3 )
  {
    v13 = a3 - v11;
    if ( v13 < 0x68 || (v14 = a1[61]) != 0 && (v10 = v13 - 104LL, v10 < *(unsigned __int16 *)(v14 + 10)) )
    {
      v29 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleCopyEndpointToPublic", -1073741789);
      v8 = v29;
      if ( v29 )
        WfpReportError(v29, (int)"WfpAleCopyEndpointToPublic");
    }
    else
    {
      *(_QWORD *)&v31[0] = a1[68];
      LocalAddrHelper = (unsigned int *)WfpAleGetLocalAddrHelper(a1, a2);
      if ( *(_WORD *)(a2 + 40) == 2 )
      {
        DWORD2(v31[0]) = 0;
        if ( LocalAddrHelper )
          HIDWORD(v31[0]) = _byteswap_ulong(*LocalAddrHelper);
        v18 = *(unsigned int **)(a2 + 16);
        if ( v18 )
          HIDWORD(v31[1]) = _byteswap_ulong(*v18);
      }
      else
      {
        DWORD2(v31[0]) = 1;
        if ( LocalAddrHelper )
          *(_OWORD *)((char *)v31 + 12) = *(_OWORD *)LocalAddrHelper;
        v19 = *(_OWORD **)(a2 + 16);
        if ( v19 )
          *(_OWORD *)((char *)&v31[1] + 12) = *v19;
      }
      BYTE12(v31[2]) = *(_BYTE *)(a2 + 24);
      HIWORD(v31[2]) = __ROR2__(*(_WORD *)(a2 + 42), 8);
      LOWORD(v31[3]) = __ROR2__(*(_WORD *)(a2 + 44), 8);
      v20 = a1[62];
      if ( v20 )
        *((_QWORD *)&v31[3] + 1) = *(_QWORD *)(v20 + 12);
      v31[4] = *(_OWORD *)(a2 + 184);
      LODWORD(v31[5]) = *(_DWORD *)(a2 + 252);
      if ( (*(_DWORD *)(a2 + 168) & 1) != 0 )
        DWORD1(v31[5]) |= 1u;
      if ( v16 )
        DWORD2(v31[5]) = *(unsigned __int16 *)(v16 + 10);
      v21 = v17 + 104;
      v22 = v31[0];
      v23 = v31[1];
      *a4 = v17 + 104;
      *(_OWORD *)(v17 + a5) = v22;
      v24 = v31[2];
      *(_OWORD *)(v17 + a5 + 16) = v23;
      v25 = v31[3];
      *(_OWORD *)(v17 + a5 + 32) = v24;
      v26 = v31[4];
      *(_OWORD *)(v17 + a5 + 48) = v25;
      v27 = v31[5];
      *(_OWORD *)(v17 + a5 + 64) = v26;
      *(_QWORD *)&v26 = *(_QWORD *)&v31[6];
      *(_OWORD *)(v17 + a5 + 80) = v27;
      *(_QWORD *)(v17 + a5 + 96) = v26;
      v28 = a1[61];
      if ( v28 )
      {
        memmove((void *)(a5 + v21), *(const void **)(v28 + 16), *(unsigned __int16 *)(v28 + 10));
        *a4 = v21 + *(unsigned __int16 *)(a1[61] + 10LL);
      }
    }
  }
  else
  {
    v12 = a1[61];
    *a4 = v11 + 104;
    if ( v12 )
      *a4 = v11 + 104 + *(unsigned __int16 *)(v12 + 10);
  }
  return v8;
}
