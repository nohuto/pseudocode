/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C0022CB4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C02562D4 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0023030 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00457F8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045884 (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r14
  __int64 v9; // rbx
  int v11; // r15d
  char v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rax
  unsigned int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // r15d
  __int64 v18; // rbx
  int v19; // ecx
  unsigned __int16 v20; // ax
  int v21; // r9d
  __int64 v22; // r8
  _WORD *v23; // rdx
  int v24; // ecx
  __int16 *v25; // r10
  __int16 v26; // ax
  __int64 v28; // rsi
  char v29; // si
  int v30; // eax
  bool v31; // cf
  __int64 v32; // rdx
  __int64 v33; // rax
  char v34; // [rsp+40h] [rbp-91h]
  unsigned int v35; // [rsp+48h] [rbp-89h]
  __int64 v36; // [rsp+50h] [rbp-81h]
  __int64 v39; // [rsp+70h] [rbp-61h] BYREF
  char v40[8]; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v41[8]; // [rsp+80h] [rbp-51h] BYREF

  v8 = *(_QWORD *)(a2 + 176);
  v9 = a4;
  v11 = a6;
  v36 = a4;
  v35 = a6;
  memset(v41, 0, sizeof(v41));
  v34 = 1;
  v12 = 0;
  if ( a3 )
  {
    v9 = NtfsMapUserBufferNoRaise(a3, 32LL);
    v36 = v9;
  }
  v13 = v8 + 5360;
  if ( v9 )
  {
    v14 = v9 + a5;
  }
  else
  {
    v32 = *(_QWORD *)(a3 + 8);
    LODWORD(v41[1]) = 64;
    v41[4] = 0LL;
    v41[5] = 0x2000LL;
    v14 = NtfsReservedMapBuffer(v8 + 5360, v32, v41, a5, *(_DWORD *)(v8 + 364));
    v12 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v15 = *(_DWORD *)(v8 + 360);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v14 == -1 )
    {
      v15 = *(_DWORD *)(v8 + 4772);
    }
    else
    {
      v15 = (unsigned __int16)(*(_WORD *)(v14 + 6) - 1) << 9;
      if ( ((v15 - 4096) & 0xFFFFEFFF) != 0 )
        v15 = 4096;
    }
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 704);
  }
  if ( v12 )
  {
    NtfsReservedUnmapBuffer(v8 + 5360, v41);
    v12 = 0;
  }
  if ( v15 )
  {
    v16 = v15 >> 9;
    while ( 1 )
    {
      v17 = a5 - v11 + a6;
      if ( v9 )
      {
        v18 = v36 + v17;
      }
      else
      {
        v33 = NtfsReservedMapBuffer(v13, *(_QWORD *)(a3 + 8), v41, v17, v15);
        LOWORD(v16) = v15 >> 9;
        v18 = v33;
        v12 = 1;
      }
      v19 = *(_DWORD *)v18;
      if ( (unsigned int)(*(_DWORD *)v18 - 1) > 0xFFFFFFFD )
        goto LABEL_25;
      if ( (_WORD)v16 == *(_WORD *)(v18 + 6) - 1 )
      {
        v20 = *(_WORD *)(v18 + 4);
        if ( v20 )
        {
          if ( (v20 & 1) == 0
            && (v19 == FileSignature && v20 >= 0x2Au
             || v19 == IndexSignature && v20 >= 0x28u
             || v19 != FileSignature && v19 != IndexSignature && v20 >= 8u)
            && v20 < 0x200u
            && v15 <= v35 )
          {
            v21 = (unsigned __int16)v16;
            v22 = v20;
            v23 = (_WORD *)(v18 + 510);
            v24 = v21;
            v25 = (__int16 *)(v20 + v18 + 2);
            while ( 1 )
            {
              if ( *v23 == *(_WORD *)(v22 + v18) )
              {
                v26 = *v25++;
                *v23 = v26;
                v23 += 256;
              }
              else
              {
                if ( a2 == *(_QWORD *)(v8 + 64) && *(_DWORD *)v18 == ChkdskSignature )
                  goto LABEL_25;
                if ( a2 == *(_QWORD *)(v8 + 48) || a2 == *(_QWORD *)(v8 + 56) )
                {
                  v31 = *(_DWORD *)(v18 + 24) < (unsigned int)((v21 - v24) << 9);
                }
                else
                {
                  if ( *(_DWORD *)v18 != IndexSignature )
                    goto LABEL_45;
                  v31 = *(_DWORD *)(v18 + 28) < (unsigned int)((v21 - v24) << 9);
                }
                if ( !v31 )
                  goto LABEL_45;
              }
              if ( !--v24 )
                goto LABEL_25;
            }
          }
        }
      }
      if ( a2 == *(_QWORD *)(v8 + 64) )
        break;
      v28 = a7 >> *(_BYTE *)(v8 + 488);
      if ( v12 )
      {
        NtfsReservedUnmapBuffer(v8 + 5360, v41);
        v18 = 0LL;
        v12 = 0;
      }
      v29 = NtfsLookupRealAllocationInternal(a1, a2, 0, v28, v40, &v39, 0LL, 0LL);
      if ( !v36 )
      {
        v18 = NtfsReservedMapBuffer(v8 + 5360, *(_QWORD *)(a3 + 8), v41, v17, v15);
        v12 = 1;
      }
      if ( v29 || v39 < (__int64)(v15 + (unsigned __int64)*(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
      {
        v13 = v8 + 5360;
LABEL_45:
        v30 = BaadSignature;
        v34 = 0;
        goto LABEL_46;
      }
      v30 = HoleSignature;
      v13 = v8 + 5360;
LABEL_46:
      *(_DWORD *)v18 = v30;
LABEL_25:
      if ( v12 )
      {
        NtfsReservedUnmapBuffer(v13, v41);
        v12 = 0;
      }
      v9 = v36;
      LOWORD(v16) = v15 >> 9;
      a7 += v15;
      v11 = v15 < v35 ? v35 - v15 : 0;
      v35 = v11;
      if ( !v11 )
        return v34;
    }
    if ( v19 == ChkdskSignature )
      goto LABEL_25;
    goto LABEL_45;
  }
  return 1;
}
