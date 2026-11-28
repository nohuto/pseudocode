/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C000CD70
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C0281EA0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0047FDC (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004806C (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PVOID a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r15
  int v11; // r14d
  char v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned int v17; // edx
  unsigned int v18; // r14d
  __int64 v19; // rbx
  int v20; // ecx
  __int64 v21; // rax
  int v22; // r9d
  int v23; // ecx
  _WORD *v24; // rdx
  __int16 *v25; // r10
  __int64 v26; // r8
  __int16 v27; // ax
  char v28; // bl
  __int64 v30; // rax
  __int64 v31; // rsi
  char v32; // si
  bool v33; // cf
  __int64 v34; // rdx
  __int64 v35; // rax
  char v36; // [rsp+40h] [rbp-91h]
  unsigned int v37; // [rsp+48h] [rbp-89h]
  __int64 v40; // [rsp+68h] [rbp-69h] BYREF
  __int64 v41; // [rsp+70h] [rbp-61h] BYREF
  __int64 v42; // [rsp+78h] [rbp-59h]
  _QWORD v43[8]; // [rsp+80h] [rbp-51h] BYREF

  v8 = *(_QWORD *)(a2 + 176);
  v42 = a1;
  v11 = a6;
  v37 = a6;
  memset(v43, 0, sizeof(v43));
  v12 = 0;
  v36 = 1;
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 8);
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
        a4 = *(PVOID *)(v13 + 24);
      else
        a4 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    else
    {
      a4 = *(PVOID *)(a3 + 112);
    }
  }
  v14 = v8 + 5432;
  if ( a4 )
  {
    v15 = (__int64)a4 + a5;
  }
  else
  {
    v34 = *(_QWORD *)(a3 + 8);
    v43[4] = 0LL;
    LODWORD(v43[1]) = 64;
    v43[5] = 0x2000LL;
    v15 = NtfsReservedMapBuffer(v8 + 5432, v34, v43, a5, *(_DWORD *)(v8 + 364));
    v12 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v16 = *(_DWORD *)(v8 + 360);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v15 == -1 )
    {
      v16 = *(_DWORD *)(v8 + 4844);
    }
    else
    {
      v16 = (unsigned __int16)(*(_WORD *)(v15 + 6) - 1) << 9;
      if ( ((v16 - 4096) & 0xFFFFEFFF) != 0 )
        v16 = 4096;
    }
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 704);
  }
  if ( v12 )
  {
    NtfsReservedUnmapBuffer(v8 + 5432, v43);
    v12 = 0;
  }
  if ( v16 )
  {
    v17 = v16 >> 9;
    while ( 1 )
    {
      v18 = a5 - v11 + a6;
      if ( a4 )
      {
        v19 = (__int64)a4 + v18;
      }
      else
      {
        v35 = NtfsReservedMapBuffer(v14, *(_QWORD *)(a3 + 8), v43, v18, v16);
        LOWORD(v17) = v16 >> 9;
        v12 = 1;
        v19 = v35;
      }
      v20 = *(_DWORD *)v19;
      if ( (unsigned int)(*(_DWORD *)v19 - 1) <= 0xFFFFFFFD )
      {
        if ( (_WORD)v17 == *(_WORD *)(v19 + 6) - 1 )
        {
          v21 = *(unsigned __int16 *)(v19 + 4);
          if ( (_WORD)v21 )
          {
            if ( (v21 & 1) == 0
              && (v20 == FileSignature && (unsigned int)v21 >= 0x2A
               || v20 == IndexSignature && (unsigned int)v21 >= 0x28
               || v20 != FileSignature && v20 != IndexSignature && (unsigned int)v21 >= 8)
              && (unsigned __int16)v21 < 0x200u
              && v16 <= v37 )
            {
              v22 = (unsigned __int16)v17;
              v23 = (unsigned __int16)v17;
              v24 = (_WORD *)(v19 + 510);
              v25 = (__int16 *)(v21 + v19 + 2);
              v26 = *(unsigned __int16 *)(v19 + 4);
              while ( 1 )
              {
                if ( *v24 == *(_WORD *)(v26 + v19) )
                {
                  v27 = *v25++;
                  *v24 = v27;
                  v24 += 256;
                }
                else
                {
                  if ( a2 == *(_QWORD *)(v8 + 64) && *(_DWORD *)v19 == ChkdskSignature )
                    goto LABEL_27;
                  if ( a2 == *(_QWORD *)(v8 + 48) || a2 == *(_QWORD *)(v8 + 56) )
                  {
                    v33 = *(_DWORD *)(v19 + 24) < (unsigned int)((v22 - v23) << 9);
                  }
                  else
                  {
                    if ( *(_DWORD *)v19 != IndexSignature )
                      goto LABEL_47;
                    v33 = *(_DWORD *)(v19 + 28) < (unsigned int)((v22 - v23) << 9);
                  }
                  if ( !v33 )
                    goto LABEL_47;
                }
                if ( !--v23 )
                  goto LABEL_27;
              }
            }
          }
        }
        v30 = a2;
        if ( a2 == *(_QWORD *)(v8 + 64) )
        {
          if ( v20 != ChkdskSignature )
          {
LABEL_47:
            *(_DWORD *)v19 = BaadSignature;
            v28 = 0;
            v36 = 0;
            goto LABEL_28;
          }
        }
        else
        {
          v31 = a7 >> *(_BYTE *)(v8 + 488);
          v41 = 0LL;
          v40 = 0LL;
          if ( v12 )
          {
            NtfsReservedUnmapBuffer(v8 + 5432, v43);
            v30 = a2;
            v19 = 0LL;
            v12 = 0;
          }
          v32 = NtfsLookupRealAllocationInternal(v42, v30, 0LL, v31, &v41, &v40, 0LL, 0LL);
          if ( !a4 )
          {
            v19 = NtfsReservedMapBuffer(v8 + 5432, *(_QWORD *)(a3 + 8), v43, v18, v16);
            v12 = 1;
          }
          if ( v32 || v40 < (__int64)(v16 + (unsigned __int64)*(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
          {
            v14 = v8 + 5432;
            *(_DWORD *)v19 = BaadSignature;
            v28 = 0;
            v36 = 0;
            goto LABEL_28;
          }
          v14 = v8 + 5432;
          *(_DWORD *)v19 = HoleSignature;
        }
      }
LABEL_27:
      v28 = v36;
LABEL_28:
      if ( v12 )
      {
        NtfsReservedUnmapBuffer(v14, v43);
        v12 = 0;
      }
      LOWORD(v17) = v16 >> 9;
      a7 += v16;
      v11 = v16 < v37 ? v37 - v16 : 0;
      v37 = v11;
      if ( !v11 )
        return v28;
    }
  }
  return 1;
}
