/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C024AE9C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0003A10 (NtfsMapUserBufferNoRaise.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsReservedMapBuffer @ 0x1C0043CE0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0043D6C (NtfsReservedUnmapBuffer.c)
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
  __int64 v7; // r14
  __int64 v9; // r10
  unsigned int v10; // ecx
  int v12; // esi
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // edi
  unsigned int v20; // ecx
  __int64 v21; // rbx
  bool v22; // si
  unsigned __int16 v23; // r9
  int v24; // r8d
  unsigned __int16 v25; // dx
  int v26; // ecx
  int v27; // r10d
  __int64 v28; // r9
  int v29; // r8d
  __int16 *v30; // r11
  _WORD *v31; // rdx
  bool v32; // cf
  int v33; // eax
  __int16 v34; // ax
  __int64 v35; // rsi
  char v36; // si
  char v37; // [rsp+40h] [rbp-91h]
  unsigned int v38; // [rsp+44h] [rbp-8Dh]
  __int64 v41; // [rsp+68h] [rbp-69h] BYREF
  char v42[16]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v43; // [rsp+80h] [rbp-51h] BYREF
  int v44; // [rsp+88h] [rbp-49h]
  __int64 v45; // [rsp+A0h] [rbp-31h]
  __int64 v46; // [rsp+A8h] [rbp-29h]

  v7 = *(_QWORD *)(a2 + 176);
  v9 = a3;
  v10 = a5;
  v12 = a6;
  v13 = 0;
  v38 = a6;
  v37 = 1;
  if ( a3 )
  {
    v14 = NtfsMapUserBufferNoRaise(a3, 32LL);
    v9 = a3;
    a4 = v14;
    v10 = a5;
  }
  v15 = v7 + 5344;
  if ( a4 )
  {
    v17 = a4 + v10;
  }
  else
  {
    v16 = *(_QWORD *)(v9 + 8);
    v43 = 0LL;
    v44 = 64;
    v45 = 0LL;
    v46 = 0x2000LL;
    v17 = NtfsReservedMapBuffer(v7 + 5344, v16, &v43, v10, *(_DWORD *)(v7 + 356));
    v13 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v18 = *(_DWORD *)(v7 + 352);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v17 == -1 )
    {
      v18 = *(_DWORD *)(v7 + 4756);
    }
    else
    {
      v18 = (unsigned __int16)(*(_WORD *)(v17 + 6) - 1) << 9;
      if ( ((v18 - 4096) & 0xFFFFEFFF) != 0 )
        v18 = 4096;
    }
  }
  else
  {
    v18 = *(_DWORD *)(a2 + 704);
  }
  if ( v13 )
  {
    NtfsReservedUnmapBuffer(v7 + 5344, &v43);
    v13 = 0;
  }
  if ( !v18 )
    return 1;
  do
  {
    v20 = a5 - v12 + a6;
    if ( a4 )
    {
      v21 = a4 + v20;
    }
    else
    {
      v21 = NtfsReservedMapBuffer(v15, *(_QWORD *)(a3 + 8), &v43, v20, v18);
      v13 = 1;
    }
    v22 = 1;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_3162921275_63602609_FeatureDescriptorDetails) )
    {
      v23 = v18 >> 9;
      v22 = *(unsigned __int16 *)(v21 + 4) + 2 * (unsigned __int64)v23 + 2 <= v18;
    }
    else
    {
      v23 = v18 >> 9;
    }
    v24 = *(_DWORD *)v21;
    if ( (unsigned int)(*(_DWORD *)v21 - 1) <= 0xFFFFFFFD )
    {
      if ( v23 == *(_WORD *)(v21 + 6) - 1 )
      {
        v25 = *(_WORD *)(v21 + 4);
        if ( v25 )
        {
          if ( (v25 & 1) == 0 )
          {
            if ( (v26 = IndexSignature, v24 == FileSignature) && v25 >= 0x2Au
              || v24 == IndexSignature && v25 >= 0x28u
              || v24 != FileSignature && v24 != IndexSignature && v25 >= 8u )
            {
              if ( v25 < 0x200u && v22 && v18 <= v38 )
              {
                v27 = v23;
                v28 = v25;
                v29 = v27;
                v30 = (__int16 *)(v25 + v21 + 2);
                v31 = (_WORD *)(v21 + 510);
                while ( 1 )
                {
                  if ( *v31 == *(_WORD *)(v28 + v21) )
                  {
                    v34 = *v30++;
                    *v31 = v34;
                    v26 = IndexSignature;
                    v31 += 256;
                  }
                  else
                  {
                    if ( a2 == *(_QWORD *)(v7 + 64) && *(_DWORD *)v21 == ChkdskSignature )
                      goto LABEL_50;
                    if ( a2 == *(_QWORD *)(v7 + 48) || a2 == *(_QWORD *)(v7 + 56) )
                    {
                      v32 = *(_DWORD *)(v21 + 24) < (unsigned int)((v27 - v29) << 9);
                    }
                    else
                    {
                      if ( *(_DWORD *)v21 != v26 )
                        goto LABEL_48;
                      v32 = *(_DWORD *)(v21 + 28) < (unsigned int)((v27 - v29) << 9);
                    }
                    if ( !v32 )
                      goto LABEL_48;
                  }
                  if ( !--v29 )
                    goto LABEL_50;
                }
              }
            }
          }
        }
      }
      if ( a2 != *(_QWORD *)(v7 + 64) )
      {
        v35 = a7 >> *(_BYTE *)(v7 + 480);
        if ( v13 )
        {
          NtfsReservedUnmapBuffer(v7 + 5344, &v43);
          v21 = 0LL;
          v13 = 0;
        }
        v36 = NtfsLookupRealAllocationInternal(a1, a2, 0LL, v35, v42, &v41, 0LL, 0LL);
        if ( !a4 )
        {
          v21 = NtfsReservedMapBuffer(v7 + 5344, *(_QWORD *)(a3 + 8), &v43, a5 + a6 - v38, v18);
          v13 = 1;
        }
        if ( v36 || v41 < (__int64)(v18 + (unsigned __int64)*(unsigned int *)(v7 + 472)) >> *(_BYTE *)(v7 + 480) )
        {
LABEL_48:
          v33 = BaadSignature;
          v37 = 0;
        }
        else
        {
          v33 = HoleSignature;
        }
        *(_DWORD *)v21 = v33;
        goto LABEL_50;
      }
      if ( v24 != ChkdskSignature )
        goto LABEL_48;
    }
LABEL_50:
    v15 = v7 + 5344;
    if ( v13 )
    {
      NtfsReservedUnmapBuffer(v7 + 5344, &v43);
      v13 = 0;
    }
    a7 += v18;
    v12 = v18 < v38 ? v38 - v18 : 0;
    v38 = v12;
  }
  while ( v12 );
  return v37;
}
