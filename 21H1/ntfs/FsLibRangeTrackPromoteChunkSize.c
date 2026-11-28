/*
 * XREFs of FsLibRangeTrackPromoteChunkSize @ 0x1C029163C
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x1C0290234 (FsLibRangeTrackAddEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     FsLibRangeTrackCopyRanges @ 0x1C0290A34 (FsLibRangeTrackCopyRanges.c)
 *     FsLibRangeTrackInitialize @ 0x1C0290E54 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackUninitialize @ 0x1C02918F0 (FsLibRangeTrackUninitialize.c)
 */

char __fastcall FsLibRangeTrackPromoteChunkSize(__int64 a1)
{
  char result; // al
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // eax
  _OWORD *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rax
  _OWORD v14[4]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v15[10]; // [rsp+68h] [rbp-9h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v15, 0, 0x48uLL);
  FsLibRangeTrackInitialize((__int64)v14, v15, 4LL * *(_QWORD *)(a1 + 8));
  result = FsLibRangeTrackCopyRanges((__int64)v14, a1, 4u);
  v3 = 0;
  if ( result )
  {
    v4 = *(_QWORD *)(a1 + 56);
    FsLibRangeTrackUninitialize(a1);
    v5 = v14[1];
    *(_OWORD *)a1 = v14[0];
    v6 = v14[2];
    *(_OWORD *)(a1 + 16) = v5;
    v7 = v14[3];
    *(_OWORD *)(a1 + 32) = v6;
    *(_OWORD *)(a1 + 48) = v7;
    v8 = *(_DWORD *)(a1 + 4);
    if ( v8 == 1 )
    {
      v9 = (_OWORD *)(v4 + 24);
      if ( *(_QWORD *)(*(_QWORD *)&v14[3] + 16LL) )
      {
        v10 = *((_QWORD *)&v14[3] + 1);
        *v9 = *(_OWORD *)(*((_QWORD *)&v14[3] + 1) + 24LL);
        *(_OWORD *)(v4 + 40) = *(_OWORD *)(v10 + 40);
        *(_QWORD *)(v4 + 56) = *(_QWORD *)(v10 + 56);
        v11 = **((_OWORD **)&v14[3] + 1);
        *(_QWORD *)v9 = a1;
        *(_QWORD *)(v4 + 32) = v4;
        *(_OWORD *)v4 = v11;
        *(_QWORD *)(v4 + 16) = v9;
      }
      else
      {
        *v9 = 0LL;
        *(_OWORD *)(v4 + 40) = 0LL;
        *(_QWORD *)(v4 + 56) = 0LL;
        *(_QWORD *)(v4 + 16) = 0LL;
        *(_QWORD *)(v4 + 8) = -1LL;
        *(_QWORD *)v4 = 0LL;
      }
      *(_QWORD *)(a1 + 48) = v4;
    }
    else
    {
      if ( v8 == 3 )
      {
        v12 = *((_QWORD *)&v14[3] + 1);
        *(_OWORD *)v4 = **((_OWORD **)&v14[3] + 1);
        *(_OWORD *)(v4 + 16) = *(_OWORD *)(v12 + 16);
        *(_OWORD *)(v4 + 32) = *(_OWORD *)(v12 + 32);
        *(_OWORD *)(v4 + 48) = *(_OWORD *)(v12 + 48);
        *(_QWORD *)(v4 + 64) = *(_QWORD *)(v12 + 64);
        *(_QWORD *)(a1 + 48) = v4;
      }
      else
      {
        *(_QWORD *)(a1 + 48) = *(_QWORD *)&v14[3];
      }
      if ( *(_DWORD *)a1 )
      {
        do
        {
          v13 = v3++;
          **(_QWORD **)(*(_QWORD *)(a1 + 48) + 24 * v13 + 16) = a1;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v13 + 16) + 8LL) = *(_QWORD *)(a1 + 48) + 24 * v13;
        }
        while ( v3 < *(_DWORD *)a1 );
      }
    }
    *(_QWORD *)(a1 + 56) = v4;
    return 1;
  }
  return result;
}
