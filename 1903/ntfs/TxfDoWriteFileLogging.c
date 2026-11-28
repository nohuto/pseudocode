/*
 * XREFs of TxfDoWriteFileLogging @ 0x1C0239EAC
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x1C023B544 (TxfLogOldStreamData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C00CA8E0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 */

__int64 __fastcall TxfDoWriteFileLogging(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  char v11; // r13
  char v12; // bl
  char v13; // cl
  int v14; // eax
  unsigned __int64 v15; // r12
  int v16; // ecx
  ULONG v17; // edx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // r9
  ULONG v22; // eax
  __int64 v23; // r8
  BOOLEAN v24; // al
  struct _ERESOURCE *v25; // rcx
  CLFS_LSN v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 **v32; // rdx
  __int64 result; // rax
  char v34; // [rsp+51h] [rbp-277h]
  int v35; // [rsp+54h] [rbp-274h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-270h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-26Ch]
  __int64 v38; // [rsp+60h] [rbp-268h]
  __int64 v39; // [rsp+68h] [rbp-260h]
  __int64 v40; // [rsp+70h] [rbp-258h]
  _QWORD *v41; // [rsp+78h] [rbp-250h]
  CLFS_LSN v42; // [rsp+80h] [rbp-248h]
  _QWORD v43[54]; // [rsp+90h] [rbp-238h] BYREF
  CLFS_WRITE_ENTRY v44[4]; // [rsp+240h] [rbp-88h] BYREF

  v39 = a4;
  v38 = a2;
  v40 = a1;
  v41 = a3;
  v11 = 0;
  v12 = 1;
  v34 = 1;
  v37 = 0;
  memset(v43, 0, 0x1A4uLL);
  v43[2] = a3[1];
  LODWORD(v43[15]) = 0;
  HIDWORD(v43[0]) = 6;
  if ( a4 )
  {
    v14 = 0;
    if ( a7 )
    {
      LOWORD(v43[0]) = 3;
      v13 = 3;
    }
    else
    {
      LOWORD(v43[0]) = 1;
      v13 = 1;
    }
    v15 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v43[0]) = 3;
      LODWORD(v43[15]) = 1;
      v13 = 3;
      v14 = 1;
    }
    else
    {
      LOWORD(v43[0]) = 2;
      v13 = 2;
      v14 = 0;
    }
    v15 = 0LL;
  }
  if ( a9 && (v13 & 2) != 0 )
    LODWORD(v43[15]) = v14 | 2;
  v43[1] = a3[38];
  do
  {
    if ( a7 && v12 )
    {
      WORD2(v43[19]) = *(_WORD *)(a7 + 28);
      v43[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v43[16] = *(_QWORD *)a7;
      v16 = *(_DWORD *)(a7 + 24);
      LODWORD(v43[19]) = v16;
      LODWORD(v43[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v43[19]) = *(_BYTE *)(a7 + 30);
      v43[17] = *(_QWORD *)(a7 + 8);
      v17 = 16 * v16 + 164;
      v36 = v17;
      v18 = 0LL;
      while ( (unsigned int)v18 < 8 * v16 )
      {
        *((_WORD *)&v43[20] + v18 + 2) = *(_WORD *)(a7 + 2 * v18 + 36);
        v18 = (unsigned int)(v18 + 1);
        v16 = v43[19];
      }
    }
    else
    {
      v17 = 180;
      v36 = 180;
      LOWORD(v43[0]) = 1;
    }
    v44[0].Buffer = v43;
    v44[0].ByteLength = v17;
    LOWORD(v35) = 1;
    TxfAddFileIdentityToLogRec(0LL, (__int64)v44, &v35, (int *)&v36, (__int64)&v43[10], a3);
    v19 = *(_QWORD *)(v38 + 16);
    HIDWORD(v43[12]) = *(_DWORD *)(v19 + 4);
    TxfAddUnicodeStringToLogRec((__int64)v44, &v35, (int *)&v36, &v43[12], (unsigned __int16 *)(v19 + 8));
    v20 = v36;
    v36 &= -((v43[0] & 2) != 0);
    HIDWORD(v43[14]) = v20;
    LODWORD(v43[14]) = 0;
    v21 = v39;
    if ( v39 )
    {
      v22 = 0x2000;
      v23 = (unsigned __int16)v35;
      if ( v15 <= 0x2000 )
        v22 = v15;
      v44[(unsigned __int16)v35].ByteLength = v22;
      v15 -= v22;
      v43[13] = v37 + a5;
      LODWORD(v43[14]) = v22;
      v44[v23].Buffer = (PVOID)(v37 + v21);
      LOWORD(v35) = v35 + 1;
    }
    if ( (v43[0] & 1) != 0 && v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[40] + 136LL), 1u);
      v24 = ClfsLsnInvalid((const CLFS_LSN *)(a3[40] + 120LL));
      v25 = *(struct _ERESOURCE **)(a3[40] + 136LL);
      if ( v24 )
      {
        ExReleaseResourceLite(v25);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[39] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v11 = 1;
      }
      else
      {
        ExReleaseResourceLite(v25);
      }
    }
    v35 = (unsigned __int16)v35;
    v26 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 16) + 64LL) + 24LL),
            v44,
            (unsigned __int16)v35,
            0,
            v40,
            0,
            0,
            v36,
            0LL);
    v42 = v26;
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[40] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[40] + 120LL)) )
      {
        *(CLFS_LSN *)(a3[40] + 120LL) = v26;
        v27 = a3[40] + 104LL;
        v28 = *(_QWORD *)v27;
        v29 = *(_QWORD **)(a3[40] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v29 != v27 )
          __fastfail(3u);
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        v30 = (__int64 *)(a3[40] + 104LL);
        v31 = a3[39] + 632LL;
        v32 = *(__int64 ***)(a3[39] + 640LL);
        if ( *v32 != (__int64 *)v31 )
          __fastfail(3u);
        *v30 = v31;
        v30[1] = (__int64)v32;
        *v32 = v30;
        *(_QWORD *)(v31 + 8) = v30;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[39] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[40] + 136LL));
      v11 = 0;
    }
    if ( a7 )
    {
      if ( v34 )
        *(CLFS_LSN *)(a7 + 16) = v26;
    }
    result = 2LL * v35;
    v37 += LODWORD(v43[2 * v35 + 53]);
    v12 = 0;
    v34 = 0;
  }
  while ( v15 );
  return result;
}
