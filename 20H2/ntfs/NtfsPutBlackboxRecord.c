/*
 * XREFs of NtfsPutBlackboxRecord @ 0x1C0233594
 * Callers:
 *     NtfsBlackboxRecordWorker @ 0x1C02328F0 (NtfsBlackboxRecordWorker.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0032440 (__report_rangecheckfailure.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0qss_EtwWriteTransfer @ 0x1C004CD88 (McTemplateK0qss_EtwWriteTransfer.c)
 *     NtfsAllocBlackboxRegion @ 0x1C02326C8 (NtfsAllocBlackboxRegion.c)
 *     NtfsFreeBlackboxRegion @ 0x1C0232A28 (NtfsFreeBlackboxRegion.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0234208 (NtfsWriteBlackboxRegion.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C0255B9C (NtfsTelemetryOplockBreakTimeout.c)
 */

__int64 __fastcall NtfsPutBlackboxRecord(__int64 a1)
{
  unsigned int v2; // r12d
  unsigned __int16 *v3; // r14
  unsigned __int16 v4; // r13
  char v5; // r15
  _OWORD *PoolWithTag; // rbx
  int v7; // edi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r11
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // cx
  __int64 v13; // r9
  __int64 v14; // rdx
  const GUID *v15; // rcx
  bool v16; // cf
  unsigned __int64 v17; // r9
  unsigned __int16 v18; // r12
  _QWORD *v19; // rax
  unsigned __int16 v21; // [rsp+64h] [rbp-2B4h] BYREF
  unsigned __int16 v22[2]; // [rsp+68h] [rbp-2B0h] BYREF
  unsigned __int16 v23; // [rsp+6Ch] [rbp-2ACh]
  __int16 v24; // [rsp+6Eh] [rbp-2AAh]
  int v25; // [rsp+70h] [rbp-2A8h]
  unsigned __int16 v26; // [rsp+74h] [rbp-2A4h]
  unsigned __int16 v27; // [rsp+76h] [rbp-2A2h]
  int v28; // [rsp+78h] [rbp-2A0h]
  unsigned int Size; // [rsp+7Ch] [rbp-29Ch]
  int Size_4; // [rsp+80h] [rbp-298h]
  size_t v31; // [rsp+88h] [rbp-290h]
  _OWORD *v32; // [rsp+90h] [rbp-288h]
  __int64 v33; // [rsp+98h] [rbp-280h]
  _WORD v34[2]; // [rsp+A0h] [rbp-278h] BYREF
  int v35; // [rsp+A4h] [rbp-274h]
  char *v36; // [rsp+A8h] [rbp-270h]
  _WORD v37[2]; // [rsp+B0h] [rbp-268h] BYREF
  int v38; // [rsp+B4h] [rbp-264h]
  char *v39; // [rsp+B8h] [rbp-260h]
  _BYTE v40[256]; // [rsp+C0h] [rbp-258h] BYREF
  _BYTE v41[256]; // [rsp+1C0h] [rbp-158h] BYREF
  char v42[16]; // [rsp+2C0h] [rbp-58h] BYREF
  char v43[16]; // [rsp+2D0h] [rbp-48h] BYREF

  v2 = 0;
  v32 = 0LL;
  v3 = (unsigned __int16 *)(a1 + 64);
  v4 = *(_WORD *)(a1 + 60);
  v22[0] = *(_WORD *)(a1 + 56);
  v21 = *(_WORD *)(a1 + 58);
  v5 = 0;
  v25 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x5846744Eu);
  v32 = PoolWithTag;
  if ( PoolWithTag )
  {
    v8 = *(_DWORD *)(a1 + 20);
    if ( v8 != 1 )
    {
      *(_QWORD *)v3 = 0LL;
      v3[1] = v4;
      *v3 = *(_WORD *)(a1 + 20);
      v7 = NtfsAllocBlackboxRegion((__int64)v3, v22, &v21);
      v25 = v7;
      if ( v7 < 0 )
        goto LABEL_27;
      v5 = 1;
      v8 = *(_DWORD *)(a1 + 20);
    }
    if ( v8 == 3 )
    {
      memset(v41, 0, sizeof(v41));
      memset(v40, 0, sizeof(v40));
      v9 = 0;
      v33 = v3[22];
      v10 = v3[23];
      v24 = v10 - v33;
      v26 = v3[24];
      v11 = v26 - v10;
      v27 = v26 - v10;
      v28 = v3[25];
      v12 = v28 - v26;
      v23 = v28 - v26;
      Size_4 = v3[26];
      Size = Size_4 - v28;
      LODWORD(v31) = (unsigned __int16)(v4 - 54) - Size_4;
      v37[0] = v33;
      v37[1] = v33;
      v38 = 0;
      v39 = (char *)(v3 + 27);
      v34[0] = v10 - v33;
      v34[1] = v10 - v33;
      v35 = 0;
      v36 = (char *)v3 + v33 + 54;
      if ( v26 != (_WORD)v10 && v12 && v11 < 0x10u && v12 < 0x10u )
      {
        memmove(v43, (char *)v3 + v10 + 54, v11);
        memmove(v42, (char *)v3 + v26 + 54, v23);
        if ( v27 >= 0x10uLL )
          _report_rangecheckfailure();
        v14 = 0LL;
        v43[v27] = 0;
        if ( v23 >= 0x10uLL )
          _report_rangecheckfailure();
        v42[v23] = 0;
        if ( Size <= 0x100 )
        {
          memmove(v41, (char *)v3 + (unsigned __int16)v28 + 54, Size);
          v2 = Size >> 3;
        }
        if ( (unsigned int)v31 <= 0x100 )
        {
          memmove(v40, (char *)v3 + (unsigned __int16)Size_4 + 54, (unsigned int)v31);
          v9 = (unsigned int)v31 >> 3;
        }
        v15 = *(const GUID **)(a1 + 24);
        v31 = (size_t)v15;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
          McTemplateK0qss_EtwWriteTransfer((__int64)v15, v14, v15, v13, v43, v42);
        if ( NtfsTelemetryGuard(0x200u) )
        {
          v16 = v24 != 0;
          v24 = -v24;
          v17 = (unsigned __int64)v34 & -(__int64)v16;
          v16 = (_WORD)v33 != 0;
          LOWORD(v33) = -(__int16)v33;
          NtfsTelemetryOplockBreakTimeout(
            v31,
            v3[20],
            (unsigned int)v43,
            (unsigned int)v42,
            (unsigned __int64)v37 & -(__int64)v16,
            v17,
            (unsigned __int64)v41 & -(__int64)(v2 != 0),
            v2,
            (unsigned __int64)v40 & -(__int64)(v9 != 0),
            v9,
            *(_QWORD *)(a1 + 48));
        }
      }
    }
    v18 = v22[0];
    v7 = NtfsWriteBlackboxRegion(v3);
    v25 = v7;
    if ( v7 >= 0 )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *((_DWORD *)PoolWithTag + 4) = *(_DWORD *)(a1 + 16);
      *((_DWORD *)PoolWithTag + 5) = *(_DWORD *)(a1 + 20);
      *((_WORD *)PoolWithTag + 12) = v18;
      *((_WORD *)PoolWithTag + 13) = v21;
      *((_WORD *)PoolWithTag + 14) = v4;
      ExAcquireFastMutex(&FastMutex);
      v19 = (_QWORD *)qword_1C0096840;
      if ( *(__int64 **)qword_1C0096840 != &qword_1C0096838 )
        __fastfail(3u);
      *(_QWORD *)PoolWithTag = &qword_1C0096838;
      *((_QWORD *)PoolWithTag + 1) = v19;
      *v19 = PoolWithTag;
      qword_1C0096840 = (__int64)PoolWithTag;
      ExReleaseFastMutex(&FastMutex);
      PoolWithTag = 0LL;
      v32 = 0LL;
    }
  }
  else
  {
    v7 = -1073741670;
    v25 = -1073741670;
  }
LABEL_27:
  if ( v7 < 0 && v5 )
    NtfsFreeBlackboxRegion(0LL, v22[0], v21);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v7;
}
