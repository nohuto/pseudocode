/*
 * XREFs of NtfsReadUserStackThread @ 0x1C0234410
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

void __fastcall NtfsReadUserStackThread(_QWORD *StartContext)
{
  __int64 v2; // r15
  int v3; // esi
  int v4; // r12d
  __int128 *CurrentProcessLoaderList; // rax
  __int128 *v6; // r14
  __int128 *v7; // rax
  __int128 *i; // rcx
  __int128 *v9; // r13
  __int128 *v10; // rax
  __int128 *v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r14
  SIZE_T v14; // r12
  unsigned int j; // esi
  unsigned __int64 v16; // r13
  __int64 v17; // rcx
  int v18; // r9d
  __int64 k; // rdx
  unsigned __int64 v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  int v23; // [rsp+2Ch] [rbp-18Ch]
  __int128 *v24; // [rsp+38h] [rbp-180h]
  __int128 *v25; // [rsp+40h] [rbp-178h]
  __int128 v26; // [rsp+50h] [rbp-168h]
  __int128 v27; // [rsp+60h] [rbp-158h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp-128h]
  unsigned int v29; // [rsp+A0h] [rbp-118h]
  unsigned __int16 v30; // [rsp+B8h] [rbp-100h]
  unsigned __int16 v31; // [rsp+BAh] [rbp-FEh]
  volatile void *Address; // [rsp+C0h] [rbp-F8h]
  int v33; // [rsp+1C0h] [rbp+8h]
  __int128 *v34; // [rsp+1C8h] [rbp+10h]

  v2 = StartContext[22];
  v3 = 0;
  v4 = *((_DWORD *)StartContext + 19);
  v33 = v4;
  CurrentProcessLoaderList = (__int128 *)FsRtlGetCurrentProcessLoaderList(StartContext);
  v6 = CurrentProcessLoaderList;
  v24 = CurrentProcessLoaderList;
  if ( CurrentProcessLoaderList )
  {
    ProbeForRead(CurrentProcessLoaderList, 0x10uLL, 4u);
    v7 = *(__int128 **)v6;
    v34 = *(__int128 **)v6;
    for ( i = v6; v4; i = v25 )
    {
      if ( v7 == v6 )
        break;
      v23 = v3 + 1;
      if ( (unsigned int)(v3 + 1) >= 0xC8 )
        break;
      v26 = *v7;
      v9 = *(__int128 **)v7;
      if ( !*(_QWORD *)v7 )
        break;
      if ( *((__int128 **)&v26 + 1) != i )
        break;
      ProbeForRead(v7, 0x120uLL, 4u);
      v10 = v34;
      v11 = &v27;
      v12 = 2LL;
      do
      {
        *v11 = *v10;
        v11[1] = v10[1];
        v11[2] = v10[2];
        v11[3] = v10[3];
        v11[4] = v10[4];
        v11[5] = v10[5];
        v11[6] = v10[6];
        v11 += 8;
        *(v11 - 1) = v10[7];
        v10 += 8;
        --v12;
      }
      while ( v12 );
      *v11 = *v10;
      v11[1] = v10[1];
      if ( v27 != __PAIR128__(*((unsigned __int64 *)&v26 + 1), (unsigned __int64)v9) )
        break;
      v13 = v28;
      if ( !v28 )
        break;
      if ( !v29 )
        break;
      if ( !Address )
        break;
      v14 = v30;
      if ( !v30 || v31 < v30 || v30 >= 0x100u )
        break;
      v25 = v34;
      v34 = v9;
      for ( j = 0; j < *((_DWORD *)StartContext + 19); ++j )
      {
        v16 = StartContext[j + 10];
        if ( !*(_DWORD *)(v2 + 24LL * j) && v16 >= v13 && v16 < v13 + v29 )
        {
          ProbeForRead(Address, v14, 2u);
          v17 = *(unsigned int *)(v2 + 292);
          if ( (unsigned int)v14 > *(_DWORD *)(v2 + 288) - (int)v17 )
            goto LABEL_32;
          memmove((void *)(v2 + 296 + 2 * v17), (const void *)Address, v14);
          *(_QWORD *)(v2 + 24LL * j + 16) = v2 + 2 * (*(unsigned int *)(v2 + 292) + 148LL);
          *(_WORD *)(v2 + 24LL * j + 8) = v14;
          *(_WORD *)(v2 + 24LL * j + 10) = v14;
          *(_DWORD *)(v2 + 24LL * j) = v16 - v13;
          *(_DWORD *)(v2 + 292) += v14;
          v18 = --v33;
          for ( k = j + 1; (unsigned int)k < *((_DWORD *)StartContext + 19); k = (unsigned int)(k + 1) )
          {
            v20 = StartContext[k + 10];
            if ( !*(_DWORD *)(v2 + 24 * k) && v20 >= v13 && v20 < v13 + v29 )
            {
              *(_DWORD *)(v2 + 24 * k) = v20 - v13;
              *(_OWORD *)(v2 + 24 * k + 8) = *(_OWORD *)(v2 + 24LL * j + 8);
              v33 = --v18;
            }
          }
        }
      }
      v3 = v23;
      v6 = v24;
      v7 = v34;
      v4 = v33;
    }
  }
LABEL_32:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)StartContext, 0xFFFFFFFF) == 1 )
  {
    v21 = (void *)StartContext[8];
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      StartContext[8] = 0LL;
    }
    v22 = (void *)StartContext[22];
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      StartContext[22] = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, StartContext);
  }
}
