/*
 * XREFs of NtfsQueryFileRegionsAlignment @ 0x1C01C82C4
 * Callers:
 *     NtfsQueryFileRegions @ 0x1C012FED4 (NtfsQueryFileRegions.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsQueryFileRegionsGetAlignmentArray @ 0x1C01C86F4 (NtfsQueryFileRegionsGetAlignmentArray.c)
 */

__int64 __fastcall NtfsQueryFileRegionsAlignment(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v10; // rdx
  unsigned int v11; // r15d
  __int64 *v12; // rsi
  bool v13; // zf
  LONGLONG v15; // r14
  char v16; // cl
  __int64 *v17; // rbx
  __int64 v18; // r12
  __int64 v19; // r8
  LONGLONG v20; // r12
  char v21; // cl
  __int64 v22; // rax
  char v23; // al
  __int64 v24; // r11
  LONGLONG v25; // r9
  ULONG v26; // edi
  char i; // cl
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r10
  ULONG v31; // edi
  __int64 v32; // r12
  _BYTE *v33; // rdi
  __int64 v34; // r9
  int v35; // r14d
  int v36; // edx
  __int64 v37; // r8
  __int64 v38; // r8
  ULONG v39; // r8d
  __int64 v40; // rdi
  __int64 *v41; // rcx
  ULONG v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v43; // [rsp+54h] [rbp-ACh] BYREF
  int v44[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v46[2]; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+74h] [rbp-8Ch]
  __int64 v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v53; // [rsp+98h] [rbp-68h]
  __int64 v54; // [rsp+A0h] [rbp-60h]
  LONGLONG v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  __int64 v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  _QWORD *v60; // [rsp+D0h] [rbp-30h]
  _BYTE v61[128]; // [rsp+E0h] [rbp-20h] BYREF

  v57 = a2;
  v10 = *(_QWORD *)(a2 + 176);
  v11 = 0;
  v54 = a4;
  v12 = 0LL;
  v53 = a3;
  v60 = a5;
  v13 = (*(_DWORD *)(v10 + 24) & 0x40000) == 0;
  v43 = 0;
  if ( v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1225365LL);
    return 3221226650LL;
  }
  else if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    return 0LL;
  }
  else
  {
    v15 = *a3;
    v16 = *(_BYTE *)(v10 + 480);
    v17 = (__int64 *)(a4 + 16);
    v18 = *a3;
    v19 = *a3 + a3[1];
    v56 = a2 + 384;
    if ( a7 < v19 )
      v19 = a7;
    v20 = v18 >> v16;
    *(_QWORD *)v44 = v20;
    v21 = *(_BYTE *)(v10 + 480);
    v22 = *(unsigned int *)(v10 + 472);
    v50 = v19;
    v49 = (v19 + v22) >> v21;
    NtfsPreloadAllocation(a1, a2, v20, v49 - 1);
    v23 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v20, (LONGLONG *)v46, (LONGLONG *)v45, 0LL, 0LL, &v52, &v42);
    v24 = *(_QWORD *)(a2 + 176);
    v25 = *(_QWORD *)v44;
    v26 = v42;
    for ( i = *(_BYTE *)(v24 + 480); ; v15 = *(_QWORD *)v44 << i )
    {
      v28 = *(_QWORD *)v45;
      v29 = *(_QWORD *)v45 << i;
      if ( v23 )
      {
        v30 = *(_QWORD *)v46;
      }
      else
      {
        v28 = v49 - v20;
        *(_QWORD *)v44 = v20;
        v30 = -1LL;
        v25 = v20;
        v15 = v20 << *(_BYTE *)(v24 + 480);
        v26 = -2;
        *(_QWORD *)v45 = v49 - v20;
        *(_QWORD *)v46 = -1LL;
        LODWORD(v29) = v50 - (v20 << *(_BYTE *)(v24 + 480));
      }
      v31 = v26 + 1;
      v42 = v31;
      if ( v25 >= v49 )
        break;
      if ( v28 + v25 > v49 )
      {
        v28 = v49 - v25;
        *(_QWORD *)v45 = v49 - v25;
        LODWORD(v29) = v50 - v15;
      }
      v20 = v28 + v25;
      v55 = v28 + v25;
      if ( v30 != -1 )
      {
        NtfsQueryFileRegionsGetAlignmentArray(v24, v15, v29, v30, *((_DWORD *)v53 + 4), (__int64)v61, (__int64)&v43);
        if ( v43 )
        {
          v32 = v54;
          v33 = v61;
          v34 = v43;
          v51 = v43;
          do
          {
            v35 = *((_DWORD *)v33 + 4);
            v36 = *((_DWORD *)v17 + 4);
            if ( (v35 & v36) != 0 && (v37 = v17[1], v37 + *v17 == *(_QWORD *)v33) )
            {
              v17[1] = v37 + *((_QWORD *)v33 + 1);
            }
            else
            {
              if ( v36 )
              {
                if ( !v12 )
                {
                  v38 = (unsigned int)*a8;
                  if ( v38 + 24 <= (unsigned __int64)a6 )
                  {
                    v17 += 3;
                    *a8 = v38 + 24;
                  }
                  else
                  {
                    v12 = v17;
                    v58 = *v17;
                    v59 = v17[1];
                    v48 = *((_DWORD *)v17 + 5);
                    v47 = v36;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1225523LL);
                      v34 = v51;
                    }
                    v11 = -2147483643;
                  }
                }
              }
              else
              {
                *a8 += 24;
              }
              *v17 = *(_QWORD *)v33;
              v17[1] = *((_QWORD *)v33 + 1);
              *((_DWORD *)v17 + 4) = v35;
              *((_DWORD *)v17 + 5) = 0;
              ++*(_DWORD *)(v32 + 4);
            }
            v33 += 24;
            v51 = --v34;
          }
          while ( v34 );
          v31 = v42;
          v20 = v55;
        }
      }
      v39 = v31;
      v40 = v56;
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(v56, &v52, v39, (LONGLONG *)v44, (LONGLONG *)v46, (PLONGLONG)v45)
        || (v42 = 0,
            (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                               v40,
                               &v52,
                               0xFFFFFFFF,
                               (LONGLONG *)v44,
                               (LONGLONG *)v46,
                               (PLONGLONG)v45)) )
      {
        v26 = v42;
        v23 = 1;
      }
      else
      {
        v26 = -1;
        v23 = 0;
        v42 = -1;
      }
      v25 = *(_QWORD *)v44;
      v24 = *(_QWORD *)(v57 + 176);
      i = *(_BYTE *)(v24 + 480);
    }
    if ( v12 )
    {
      *v12 = v58;
      v12[1] = v59;
      *((_DWORD *)v12 + 4) = v47;
      *((_DWORD *)v12 + 5) = v48;
    }
    v41 = v17 + 3;
    if ( !*((_DWORD *)v17 + 4) )
      v41 = v17;
    *v60 = v41;
    if ( NtfsStatusDebugFlags && v11 )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 1225589LL);
    return v11;
  }
}
