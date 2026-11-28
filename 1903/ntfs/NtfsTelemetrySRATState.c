/*
 * XREFs of NtfsTelemetrySRATState @ 0x1C0130784
 * Callers:
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4 (NtfsUpdateStorageReserveAreaTable.c)
 * Callees:
 *     _TlgWriteAgg @ 0x1C0022204 (_TlgWriteAgg.c)
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsAcquireSharedStorageReserveAllocation @ 0x1C002F6F8 (NtfsAcquireSharedStorageReserveAllocation.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 */

void __fastcall NtfsTelemetrySRATState(unsigned __int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // al
  unsigned int *v12; // r8
  char v13; // cl
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  const GUID *v17; // r8
  const GUID *v18; // r9
  unsigned __int8 *v19; // r15
  unsigned int *v20; // r13
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rdi
  __int64 v24; // r8
  char v25; // cl
  __int64 v26; // rdx
  unsigned int v27; // r8d
  unsigned __int64 v28; // r15
  unsigned int *v29; // r13
  unsigned int v30; // edx
  _BYTE *i; // rcx
  const GUID *v32; // r8
  const GUID *v33; // r9
  char v34; // cl
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v44; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v47; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  __int64 *v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  __int128 *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  __int64 *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  char v61[32]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  __int64 *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  __int64 *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]
  __int64 *v68; // [rsp+170h] [rbp+70h]
  __int64 v69; // [rsp+178h] [rbp+78h]
  unsigned __int64 *v70; // [rsp+180h] [rbp+80h]
  __int64 v71; // [rsp+188h] [rbp+88h]
  unsigned __int64 *v72; // [rsp+190h] [rbp+90h]
  __int64 v73; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v74; // [rsp+1A0h] [rbp+A0h]
  __int64 v75; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *v76; // [rsp+1B0h] [rbp+B0h]
  __int64 v77; // [rsp+1B8h] [rbp+B8h]
  __int64 *v78; // [rsp+1C0h] [rbp+C0h]
  __int64 v79; // [rsp+1C8h] [rbp+C8h]
  __int64 *v80; // [rsp+1D0h] [rbp+D0h]
  __int64 v81; // [rsp+1D8h] [rbp+D8h]
  __int64 *v82; // [rsp+1E0h] [rbp+E0h]
  __int64 v83; // [rsp+1E8h] [rbp+E8h]
  __int128 *v84; // [rsp+1F0h] [rbp+F0h]
  __int64 v85; // [rsp+1F8h] [rbp+F8h]
  unsigned __int64 *v86; // [rsp+200h] [rbp+100h]
  __int64 v87; // [rsp+208h] [rbp+108h]

  v2 = (struct _FAST_MUTEX *)(a2 + 712);
  v41 = a1;
  v3 = a1;
  v5 = 0LL;
  v6 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
  v7 = *(_QWORD *)(a2 + 328) * *(unsigned int *)(a2 + 356);
  v37 = v7;
  KeReleaseGuardedMutex(v2);
  if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
    v49 = *(_OWORD *)(a2 + 7744);
  else
    v49 = 0uLL;
  v9 = *(_QWORD *)(a2 + 9720);
  if ( v9 )
  {
    v19 = (unsigned __int8 *)(v9 + *(unsigned __int16 *)(v9 + 8));
    v20 = (unsigned int *)(v9 + *(unsigned __int16 *)(v9 + 4));
    NtfsAcquireSharedStorageReserveAllocation(v8, a2);
    LODWORD(v22) = 1;
    LODWORD(v35) = 1;
    if ( *(_BYTE *)(v9 + 7) )
    {
      v23 = v37;
      do
      {
        if ( dword_1C008E078 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
        {
          v25 = *(_BYTE *)(a2 + 488);
          v26 = *v19;
          v42 = *(_QWORD *)(a2 + 10104) << v25;
          v43 = v42;
          v44 = (unsigned __int64)*((unsigned int *)v19 + 2) << v25;
          v45 = v44;
          v46 = (unsigned __int64)*v20 << v25;
          v47 = v46;
          v37 = v23;
          v38 = v23;
          v48 = *(_QWORD *)(a2 + 8 * v26 + 10104) << v25;
          v39 = *(_QWORD *)(a2 + 8 * v26 + 10104) << v25;
          v62 = &v37;
          v64 = &v38;
          v66 = &v42;
          v68 = &v43;
          v70 = &v44;
          v72 = &v45;
          v74 = &v46;
          v76 = &v47;
          v78 = &v48;
          v80 = &v39;
          v82 = &v36;
          v84 = &v49;
          v86 = &v40;
          LODWORD(v36) = v26;
          v40 = 0x1000000LL;
          v63 = 8LL;
          v65 = 8LL;
          v67 = 8LL;
          v69 = 8LL;
          v71 = 8LL;
          v73 = 8LL;
          v75 = 8LL;
          v77 = 8LL;
          v79 = 8LL;
          v81 = 8LL;
          v83 = 4LL;
          v85 = 16LL;
          v87 = 8LL;
          TlgWriteAgg(
            (__int64)&dword_1C008E078,
            (unsigned __int8 *)dword_1C0066A9B,
            v24,
            v22,
            0xFu,
            (PEVENT_DATA_DESCRIPTOR)v61);
          LODWORD(v22) = v35;
        }
        LODWORD(v22) = v22 + 1;
        v19 += *(unsigned __int16 *)(v9 + 10);
        LODWORD(v35) = v22;
        v20 = (unsigned int *)((char *)v20 + *(unsigned __int16 *)(v9 + 12));
      }
      while ( (unsigned int)v22 <= *(unsigned __int8 *)(v9 + 7) );
      v3 = v41;
    }
    NtfsReleaseStorageReserveAllocation(v21, a2);
    if ( v3 )
    {
      v27 = 1;
      v28 = v3 + *(unsigned __int16 *)(v3 + 8);
      v29 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
      for ( LODWORD(v35) = 1;
            v27 <= *(unsigned __int8 *)(v3 + 7);
            v29 = (unsigned int *)((char *)v29 + *(unsigned __int16 *)(v3 + 12)) )
      {
        v30 = 1;
        for ( i = (_BYTE *)(v9 + *(unsigned __int16 *)(v9 + 8));
              v30 <= *(unsigned __int8 *)(v9 + 7);
              i += *(unsigned __int16 *)(v9 + 10) )
        {
          if ( *i == *(_BYTE *)v28 )
            break;
          ++v30;
        }
        if ( *(_BYTE *)v28 != *i && dword_1C008E078 > 5u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
          {
            v34 = *(_BYTE *)(a2 + 488);
            v41 = (unsigned __int64)*(unsigned int *)(v28 + 8) << v34;
            v40 = (unsigned __int64)*v29 << v34;
            LODWORD(v36) = (unsigned __int8)v33;
            v51 = &v41;
            v53 = &v40;
            v55 = &v36;
            v57 = &v49;
            v59 = &v39;
            v39 = 0x1000000LL;
            v52 = 8LL;
            v54 = 8LL;
            v56 = 4LL;
            v58 = 16LL;
            v60 = 8LL;
            TlgWrite(
              (TraceLoggingHProvider)&dword_1C008E078,
              &unk_1C0066A2D,
              v32,
              v33,
              7u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v27 = v35;
        }
        ++v27;
        v28 += *(unsigned __int16 *)(v3 + 10);
        LODWORD(v35) = v27;
      }
    }
  }
  else
  {
    v10 = v3 + *(unsigned __int16 *)(v3 + 8);
    v11 = *(_BYTE *)(v3 + 7);
    v12 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
    if ( v11 )
    {
      v13 = *(_BYTE *)(a2 + 488);
      v14 = v11;
      do
      {
        v15 = *(unsigned int *)(v10 + 8);
        v10 += *(unsigned __int16 *)(v3 + 10);
        v5 += v15 << v13;
        v16 = (unsigned __int64)*v12 << v13;
        v12 = (unsigned int *)((char *)v12 + *(unsigned __int16 *)(v3 + 12));
        v6 += v16;
        --v14;
      }
      while ( v14 );
    }
    if ( dword_1C008E078 > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
      {
        v36 = v7;
        v51 = (unsigned __int64 *)&v36;
        v53 = (unsigned __int64 *)&v35;
        v55 = &v38;
        v57 = &v49;
        v59 = &v37;
        v35 = v5;
        v38 = v6;
        v37 = 0x1000000LL;
        v52 = 8LL;
        v54 = 8LL;
        v56 = 8LL;
        v58 = 16LL;
        v60 = 8LL;
        TlgWrite((TraceLoggingHProvider)&dword_1C008E078, &unk_1C0066BDB, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
