/*
 * XREFs of NtfsQueryFileRegionsAlignment @ 0x1C01F9680
 * Callers:
 *     NtfsQueryFileRegions @ 0x1C0146DEC (NtfsQueryFileRegions.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0004920 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C01E3FA0 (NtfsGetStorageAtomicityMode.c)
 *     NtfsQueryFileRegionsGetAlignmentArray @ 0x1C01F9B30 (NtfsQueryFileRegionsGetAlignmentArray.c)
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
  _QWORD *v11; // r15
  bool v13; // zf
  char v15; // cl
  __int64 v16; // rdi
  __int64 *v17; // rbx
  __int64 v18; // r12
  __int64 v19; // r12
  char v20; // cl
  __int64 v21; // rsi
  __int64 v22; // rsi
  unsigned int StorageAtomicityMode; // r14d
  __int64 v24; // r8
  __int64 v25; // rax
  LONGLONG v26; // rax
  __int64 v27; // rsi
  char v28; // al
  __int64 v29; // r11
  LONGLONG v30; // r9
  ULONG v31; // esi
  char i; // cl
  LONGLONG v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r10
  ULONG v36; // esi
  __int64 v37; // r12
  _BYTE *v38; // rdi
  __int64 v39; // r9
  int v40; // esi
  int v41; // edx
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 *v45; // rcx
  unsigned int v46; // [rsp+40h] [rbp-C0h]
  ULONG v47; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v48; // [rsp+54h] [rbp-ACh] BYREF
  int v49[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v50[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v51[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  int v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h]
  LONGLONG v57; // [rsp+98h] [rbp-68h]
  LONGLONG v58; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  __int64 *v62; // [rsp+C0h] [rbp-40h]
  __int64 v63; // [rsp+C8h] [rbp-38h]
  __int64 v64; // [rsp+D0h] [rbp-30h]
  _QWORD *v65; // [rsp+D8h] [rbp-28h]
  _BYTE v66[128]; // [rsp+E0h] [rbp-20h] BYREF

  v61 = a2;
  v10 = *(_QWORD *)(a2 + 176);
  v11 = 0LL;
  v65 = a5;
  v62 = a3;
  v59 = a4;
  v13 = (*(_DWORD *)(v10 + 24) & 0x40000) == 0;
  v52 = a1;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v48 = 0;
  if ( !v13 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
      return 0LL;
    v15 = *(_BYTE *)(v10 + 488);
    v16 = *a3;
    v17 = (__int64 *)(a4 + 16);
    v18 = a3[1];
    v64 = a2 + 384;
    v19 = v16 + v18;
    if ( a7 < v19 )
      v19 = a7;
    *(_QWORD *)v49 = v16 >> v15;
    v20 = *(_BYTE *)(v10 + 488);
    v21 = *(unsigned int *)(v10 + 480);
    v63 = v19;
    v22 = (v19 + v21) >> v20;
    v57 = v22;
    v58 = *(_QWORD *)v49;
    StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v53);
    if ( (StorageAtomicityMode & 0x80000000) == 0 )
    {
      if ( v53 == 1 )
      {
        v26 = v22 - 1;
        v27 = v61;
        NtfsPreloadAllocationInternal(v52, v61, 0, *(LONGLONG *)v49, v26, 0LL);
        v28 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                v27 + 384,
                *(__int64 *)v49,
                (LONGLONG *)v51,
                (LONGLONG *)v50,
                0LL,
                0LL,
                &v52,
                &v47,
                v46);
        v29 = *(_QWORD *)(v27 + 176);
        v30 = *(_QWORD *)v49;
        v31 = v47;
        for ( i = *(_BYTE *)(v29 + 488); ; v16 = *(_QWORD *)v49 << i )
        {
          v33 = *(_QWORD *)v50;
          v34 = *(_QWORD *)v50 << i;
          if ( v28 )
          {
            v35 = *(_QWORD *)v51;
          }
          else
          {
            v35 = -1LL;
            *(_QWORD *)v49 = v58;
            v33 = v57 - v58;
            v30 = v58;
            v16 = v58 << *(_BYTE *)(v29 + 488);
            *(_QWORD *)v51 = -1LL;
            v31 = -2;
            *(_QWORD *)v50 = v57 - v58;
            LODWORD(v34) = v19 - (v58 << *(_BYTE *)(v29 + 488));
          }
          v36 = v31 + 1;
          v47 = v36;
          if ( v30 >= v57 )
            break;
          if ( v33 + v30 > v57 )
          {
            v33 = v57 - v30;
            *(_QWORD *)v50 = v57 - v30;
            LODWORD(v34) = v19 - v16;
          }
          v58 = v33 + v30;
          if ( v35 != -1 )
          {
            NtfsQueryFileRegionsGetAlignmentArray(v29, v16, v34, v35, *((_DWORD *)v62 + 4), (__int64)v66, (__int64)&v48);
            if ( v48 )
            {
              v37 = v59;
              v38 = v66;
              v39 = v48;
              v60 = v48;
              do
              {
                v40 = *((_DWORD *)v38 + 4);
                v41 = *((_DWORD *)v17 + 4);
                if ( (v41 & v40) != 0 && (v42 = v17[1], v42 + *v17 == *(_QWORD *)v38) )
                {
                  v17[1] = v42 + *((_QWORD *)v38 + 1);
                }
                else
                {
                  if ( v41 )
                  {
                    if ( !v11 )
                    {
                      v43 = (unsigned int)*a8;
                      if ( v43 + 24 <= (unsigned __int64)a6 )
                      {
                        v17 += 3;
                        *a8 = v43 + 24;
                      }
                      else
                      {
                        v11 = v17;
                        v54 = *v17;
                        v55 = v17[1];
                        HIDWORD(v56) = *((_DWORD *)v17 + 5);
                        LODWORD(v56) = v41;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1215808LL);
                          v39 = v60;
                        }
                        StorageAtomicityMode = -2147483643;
                      }
                    }
                  }
                  else
                  {
                    *a8 += 24;
                  }
                  *v17 = *(_QWORD *)v38;
                  v17[1] = *((_QWORD *)v38 + 1);
                  *((_DWORD *)v17 + 4) = v40;
                  *((_DWORD *)v17 + 5) = 0;
                  ++*(_DWORD *)(v37 + 4);
                }
                v38 += 24;
                v60 = --v39;
              }
              while ( v39 );
              v36 = v47;
              LODWORD(v19) = v63;
            }
          }
          v44 = v64;
          if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                  v64,
                                  &v52,
                                  v36,
                                  (LONGLONG *)v49,
                                  (LONGLONG *)v51,
                                  (PLONGLONG)v50)
            || (v47 = 0,
                v31 = -1,
                (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   v44,
                                   &v52,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v49,
                                   (LONGLONG *)v51,
                                   (PLONGLONG)v50)) )
          {
            v31 = v47;
            v28 = 1;
          }
          else
          {
            v47 = -1;
            v28 = 0;
          }
          v30 = *(_QWORD *)v49;
          v29 = *(_QWORD *)(v61 + 176);
          i = *(_BYTE *)(v29 + 488);
        }
        if ( v11 )
        {
          *v11 = v54;
          v11[1] = v55;
          v11[2] = v56;
        }
      }
      else
      {
        *a8 += 24;
        v25 = v59;
        *v17 = v16;
        v17[1] = v19 - v16;
        v17[2] = 4LL;
        ++*(_DWORD *)(v25 + 4);
      }
      v45 = v17 + 3;
      if ( !*((_DWORD *)v17 + 4) )
        v45 = v17;
      *v65 = v45;
      if ( !NtfsStatusDebugFlags || !StorageAtomicityMode )
        return StorageAtomicityMode;
      v24 = 1215875LL;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
        return StorageAtomicityMode;
      v24 = 1215654LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, StorageAtomicityMode, v24);
    return StorageAtomicityMode;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226673LL, 1215623LL);
  return 3221226673LL;
}
