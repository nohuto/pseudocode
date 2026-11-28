/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C0014A40
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C02219E0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014D84 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsReservedMapBuffer @ 0x1C003FE44 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003FEC0 (NtfsReservedUnmapBuffer.c)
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
  __int64 v7; // r11
  __int64 v8; // r14
  __int64 v9; // rsi
  unsigned int v11; // ecx
  int v12; // r15d
  char v13; // bl
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // rax
  unsigned int v17; // edi
  char v18; // r12
  unsigned int v19; // edx
  unsigned int v20; // r15d
  __int64 v21; // rbx
  int v22; // ecx
  unsigned __int16 v23; // ax
  int v24; // r9d
  __int64 v25; // r8
  _WORD *v26; // rdx
  int v27; // ecx
  __int16 *v28; // r10
  __int16 v29; // ax
  char v30; // bl
  __int64 v32; // rsi
  char v33; // si
  bool v34; // cf
  __int64 v35; // rdx
  __int64 v36; // rax
  char v37; // [rsp+40h] [rbp-91h]
  unsigned int v38; // [rsp+44h] [rbp-8Dh]
  __int64 v39; // [rsp+50h] [rbp-81h]
  __int64 v42; // [rsp+70h] [rbp-61h] BYREF
  __int64 v43; // [rsp+78h] [rbp-59h] BYREF
  __int64 v44; // [rsp+80h] [rbp-51h] BYREF
  int v45; // [rsp+88h] [rbp-49h]
  __int64 v46; // [rsp+A0h] [rbp-31h]
  __int64 v47; // [rsp+A8h] [rbp-29h]

  v7 = a3;
  v8 = *(_QWORD *)(a2 + 176);
  v9 = a4;
  v11 = a5;
  v12 = a6;
  v39 = a4;
  v13 = 0;
  v38 = a6;
  v37 = 1;
  if ( a3 )
  {
    v14 = NtfsMapUserBufferNoRaise(a3, 32LL);
    v7 = a3;
    v9 = v14;
    v11 = a5;
    v39 = v14;
  }
  v15 = v8 + 5064;
  if ( v9 )
  {
    v16 = v9 + v11;
  }
  else
  {
    v35 = *(_QWORD *)(v7 + 8);
    v44 = 0LL;
    v46 = 0LL;
    v45 = 64;
    v47 = 0x2000LL;
    v16 = NtfsReservedMapBuffer(v8 + 5064, v35, &v44, v11, *(_DWORD *)(v8 + 356));
    v15 = v8 + 5064;
    v13 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v17 = *(_DWORD *)(v8 + 352);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v16 == -1 )
    {
      v17 = *(_DWORD *)(v8 + 4756);
    }
    else
    {
      v17 = (unsigned __int16)(*(_WORD *)(v16 + 6) - 1) << 9;
      if ( ((v17 - 4096) & 0xFFFFEFFF) != 0 )
        v17 = 4096;
    }
  }
  else
  {
    v17 = *(_DWORD *)(a2 + 704);
  }
  if ( v13 )
    NtfsReservedUnmapBuffer(v15, &v44);
  if ( v17 )
  {
    v18 = 0;
    v19 = v17 >> 9;
    while ( 1 )
    {
      v20 = a5 - v12 + a6;
      if ( v9 )
      {
        v21 = v9 + v20;
      }
      else
      {
        v36 = NtfsReservedMapBuffer(v8 + 5064, *(_QWORD *)(a3 + 8), &v44, v20, v17);
        LOWORD(v19) = v17 >> 9;
        v21 = v36;
        v18 = 1;
      }
      v22 = *(_DWORD *)v21;
      if ( (unsigned int)(*(_DWORD *)v21 - 1) <= 0xFFFFFFFD )
      {
        if ( (_WORD)v19 == *(_WORD *)(v21 + 6) - 1 )
        {
          v23 = *(_WORD *)(v21 + 4);
          if ( v23 )
          {
            if ( (v23 & 1) == 0
              && (v22 == FileSignature && v23 >= 0x2Au
               || v22 == IndexSignature && v23 >= 0x28u
               || v22 != FileSignature && v22 != IndexSignature && v23 >= 8u)
              && v23 < 0x200u
              && v17 <= v38 )
            {
              v24 = (unsigned __int16)v19;
              v25 = v23;
              v26 = (_WORD *)(v21 + 510);
              v27 = v24;
              v28 = (__int16 *)(v23 + v21 + 2);
              while ( 1 )
              {
                if ( *v26 == *(_WORD *)(v25 + v21) )
                {
                  v29 = *v28++;
                  *v26 = v29;
                  v26 += 256;
                }
                else
                {
                  if ( a2 == *(_QWORD *)(v8 + 64) && *(_DWORD *)v21 == ChkdskSignature )
                    goto LABEL_25;
                  if ( a2 == *(_QWORD *)(v8 + 48) || a2 == *(_QWORD *)(v8 + 56) )
                  {
                    v34 = *(_DWORD *)(v21 + 24) < (unsigned int)((v24 - v27) << 9);
                  }
                  else
                  {
                    if ( *(_DWORD *)v21 != IndexSignature )
                      goto LABEL_48;
                    v34 = *(_DWORD *)(v21 + 28) < (unsigned int)((v24 - v27) << 9);
                  }
                  if ( !v34 )
                    goto LABEL_48;
                }
                if ( !--v27 )
                  goto LABEL_25;
              }
            }
          }
        }
        if ( a2 == *(_QWORD *)(v8 + 64) )
        {
          if ( v22 != ChkdskSignature )
          {
LABEL_48:
            *(_DWORD *)v21 = BaadSignature;
            v30 = 0;
            v37 = 0;
            goto LABEL_26;
          }
        }
        else
        {
          v32 = a7 >> *(_BYTE *)(v8 + 480);
          if ( v18 )
          {
            NtfsReservedUnmapBuffer(v8 + 5064, &v44);
            v21 = 0LL;
            v18 = 0;
          }
          v33 = NtfsLookupRealAllocation(a1, a2, v32, &v43, &v42, 0LL, 0LL);
          if ( !v39 )
          {
            v21 = NtfsReservedMapBuffer(v8 + 5064, *(_QWORD *)(a3 + 8), &v44, v20, v17);
            v18 = 1;
          }
          if ( v33 || v42 < (__int64)(v17 + (unsigned __int64)*(unsigned int *)(v8 + 472)) >> *(_BYTE *)(v8 + 480) )
          {
            v9 = v39;
            *(_DWORD *)v21 = BaadSignature;
            v30 = 0;
            v37 = 0;
            goto LABEL_26;
          }
          v9 = v39;
          *(_DWORD *)v21 = HoleSignature;
        }
      }
LABEL_25:
      v30 = v37;
LABEL_26:
      if ( v18 )
        NtfsReservedUnmapBuffer(v8 + 5064, &v44);
      v18 = 0;
      LOWORD(v19) = v17 >> 9;
      a7 += v17;
      v12 = v17 < v38 ? v38 - v17 : 0;
      v38 = v12;
      if ( !v12 )
        return v30;
    }
  }
  return 1;
}
