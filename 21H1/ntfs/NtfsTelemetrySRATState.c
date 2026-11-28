/*
 * XREFs of NtfsTelemetrySRATState @ 0x1C00FBFC0
 * Callers:
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0008EE0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsAcquireSharedStorageReserveAllocation @ 0x1C00329A8 (NtfsAcquireSharedStorageReserveAllocation.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C00329D0 (NtfsReleaseStorageReserveAllocation.c)
 *     _tlgWriteAgg @ 0x1C0066BEC (_tlgWriteAgg.c)
 */

void __fastcall NtfsTelemetrySRATState(unsigned __int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned int *v11; // r8
  char v12; // cl
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // r15
  unsigned int *v17; // r13
  __int64 v18; // rcx
  unsigned int v19; // r9d
  __int64 v20; // rdi
  __int64 v21; // r8
  char v22; // cl
  __int64 v23; // rdx
  unsigned int v24; // r8d
  unsigned __int64 v25; // r15
  unsigned int *v26; // r13
  unsigned int v27; // edx
  _BYTE *i; // rcx
  int v29; // r9d
  char v30; // cl
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  __int64 v44; // [rsp+98h] [rbp-68h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v46[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  __int64 *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  __int128 *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  __int64 *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  char v57[32]; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  __int64 *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  __int64 *v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  __int64 *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  unsigned __int64 *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  unsigned __int64 *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v70; // [rsp+1A0h] [rbp+A0h]
  __int64 v71; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *v72; // [rsp+1B0h] [rbp+B0h]
  __int64 v73; // [rsp+1B8h] [rbp+B8h]
  __int64 *v74; // [rsp+1C0h] [rbp+C0h]
  __int64 v75; // [rsp+1C8h] [rbp+C8h]
  __int64 *v76; // [rsp+1D0h] [rbp+D0h]
  __int64 v77; // [rsp+1D8h] [rbp+D8h]
  __int64 *v78; // [rsp+1E0h] [rbp+E0h]
  __int64 v79; // [rsp+1E8h] [rbp+E8h]
  __int128 *v80; // [rsp+1F0h] [rbp+F0h]
  __int64 v81; // [rsp+1F8h] [rbp+F8h]
  unsigned __int64 *v82; // [rsp+200h] [rbp+100h]
  __int64 v83; // [rsp+208h] [rbp+108h]

  v2 = (struct _FAST_MUTEX *)(a2 + 720);
  v37 = a1;
  v3 = a1;
  v5 = 0LL;
  v6 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v7 = *(_QWORD *)(a2 + 328) * *(unsigned int *)(a2 + 356);
  v33 = v7;
  KeReleaseGuardedMutex(v2);
  if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
    v45 = *(_OWORD *)(a2 + 7864);
  else
    v45 = 0LL;
  v9 = *(_QWORD *)(a2 + 9944);
  if ( v9 )
  {
    v16 = (unsigned __int8 *)(v9 + *(unsigned __int16 *)(v9 + 8));
    v17 = (unsigned int *)(v9 + *(unsigned __int16 *)(v9 + 4));
    NtfsAcquireSharedStorageReserveAllocation(v8, a2);
    v19 = 1;
    LODWORD(v31) = 1;
    if ( *(_BYTE *)(v9 + 7) )
    {
      v20 = v33;
      do
      {
        if ( (unsigned int)dword_1C0095078 > 5 && tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
        {
          v22 = *(_BYTE *)(a2 + 488);
          v58 = &v33;
          v62 = &v38;
          v60 = &v34;
          v38 = *(_QWORD *)(a2 + 10328) << v22;
          v39 = v38;
          v64 = &v39;
          v40 = (unsigned __int64)*((unsigned int *)v16 + 2) << v22;
          v41 = v40;
          v68 = &v41;
          v42 = (unsigned __int64)*v17 << v22;
          v43 = v42;
          v72 = &v43;
          v66 = &v40;
          v70 = &v42;
          v23 = *v16;
          v33 = v20;
          v59 = 8LL;
          v34 = v20;
          v61 = 8LL;
          v63 = 8LL;
          v65 = 8LL;
          v67 = 8LL;
          v69 = 8LL;
          v71 = 8LL;
          v73 = 8LL;
          v44 = *(_QWORD *)(a2 + 8 * v23 + 10328) << v22;
          v74 = &v44;
          v75 = 8LL;
          v35 = *(_QWORD *)(a2 + 8 * v23 + 10328) << v22;
          v76 = &v35;
          v78 = &v32;
          v80 = &v45;
          v82 = &v36;
          LODWORD(v32) = v23;
          v77 = 8LL;
          v79 = 4LL;
          v81 = 16LL;
          v36 = 0x1000000LL;
          v83 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_1C0095078,
            (unsigned __int8 *)dword_1C006CC83,
            v21,
            0xFu,
            (PEVENT_DATA_DESCRIPTOR)v57);
          v19 = v31;
        }
        ++v19;
        v16 += *(unsigned __int16 *)(v9 + 10);
        LODWORD(v31) = v19;
        v17 = (unsigned int *)((char *)v17 + *(unsigned __int16 *)(v9 + 12));
      }
      while ( v19 <= *(unsigned __int8 *)(v9 + 7) );
      v3 = v37;
    }
    NtfsReleaseStorageReserveAllocation(v18, a2);
    if ( v3 )
    {
      v24 = 1;
      v25 = v3 + *(unsigned __int16 *)(v3 + 8);
      v26 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
      for ( LODWORD(v31) = 1;
            v24 <= *(unsigned __int8 *)(v3 + 7);
            v26 = (unsigned int *)((char *)v26 + *(unsigned __int16 *)(v3 + 12)) )
      {
        v27 = 1;
        for ( i = (_BYTE *)(v9 + *(unsigned __int16 *)(v9 + 8));
              v27 <= *(unsigned __int8 *)(v9 + 7);
              i += *(unsigned __int16 *)(v9 + 10) )
        {
          if ( *i == *(_BYTE *)v25 )
            break;
          ++v27;
        }
        if ( *(_BYTE *)v25 != *i && (unsigned int)dword_1C0095078 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
          {
            v30 = *(_BYTE *)(a2 + 488);
            v37 = (unsigned __int64)*(unsigned int *)(v25 + 8) << v30;
            v47 = &v37;
            v36 = (unsigned __int64)*v26 << v30;
            v49 = &v36;
            v51 = &v32;
            v53 = &v45;
            v55 = &v35;
            LODWORD(v32) = v29;
            v48 = 8LL;
            v50 = 8LL;
            v52 = 4LL;
            v54 = 16LL;
            v35 = 0x1000000LL;
            v56 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C0095078,
              (unsigned __int8 *)dword_1C006CC15,
              0LL,
              0LL,
              7u,
              (PEVENT_DATA_DESCRIPTOR)v46);
          }
          v24 = v31;
        }
        ++v24;
        v25 += *(unsigned __int16 *)(v3 + 10);
        LODWORD(v31) = v24;
      }
    }
  }
  else
  {
    v10 = v3 + *(unsigned __int16 *)(v3 + 8);
    v11 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
    if ( *(_BYTE *)(v3 + 7) )
    {
      v12 = *(_BYTE *)(a2 + 488);
      v13 = *(unsigned __int8 *)(v3 + 7);
      do
      {
        v14 = *(unsigned int *)(v10 + 8);
        v10 += *(unsigned __int16 *)(v3 + 10);
        v5 += v14 << v12;
        v15 = (unsigned __int64)*v11 << v12;
        v11 = (unsigned int *)((char *)v11 + *(unsigned __int16 *)(v3 + 12));
        v6 += v15;
        --v13;
      }
      while ( v13 );
    }
    if ( (unsigned int)dword_1C0095078 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C0095078, 0x400000000000LL) )
      {
        v32 = v7;
        v47 = (unsigned __int64 *)&v32;
        v48 = 8LL;
        v49 = (unsigned __int64 *)&v31;
        v31 = v5;
        v51 = &v34;
        v50 = 8LL;
        v53 = &v45;
        v34 = v6;
        v55 = &v33;
        v52 = 8LL;
        v54 = 16LL;
        v33 = 0x1000000LL;
        v56 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C0095078,
          (unsigned __int8 *)dword_1C006CDC3,
          0LL,
          0LL,
          7u,
          (PEVENT_DATA_DESCRIPTOR)v46);
      }
    }
  }
}
