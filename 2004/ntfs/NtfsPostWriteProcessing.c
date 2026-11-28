/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C0023554
 * Callers:
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C015DB30 (NtfsUpdateFileTimestampsForModification.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        char *a7,
        char a8)
{
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 result; // rax
  char v14; // al
  int v15; // r9d
  __int64 QuadPart; // rax
  LARGE_INTEGER v17; // rdi
  LARGE_INTEGER v18; // rcx
  int v19; // ecx
  _FILE_OBJECT *v20; // rdx
  __int64 v21; // rax
  int v22; // r9d
  int v23; // r9d
  signed __int64 v24; // rdx
  __int64 v25; // rdx
  signed __int64 v26; // rcx
  signed __int64 v27; // r10
  signed __int64 v28; // r10
  bool v29; // zf
  signed __int64 v30; // rdx
  signed __int64 v31; // r9
  __int64 v32; // [rsp+30h] [rbp-68h]
  struct _CC_FILE_SIZES v33; // [rsp+40h] [rbp-58h] BYREF

  v11 = *(_QWORD *)(a3 + 184);
  v32 = v11;
  memset(&v33, 0, sizeof(v33));
  v12 = *(_QWORD *)(v11 + 48);
  result = *(_QWORD *)(v12 + 32);
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( *a7 >= 0 )
      result = NtfsUpdateFileTimestampsForModification(v12, *(_QWORD *)(a4 + 168), *(_QWORD *)(v12 + 32));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) == 0 )
      {
        v14 = a7[1];
        if ( (v14 & 0x40) != 0 )
        {
          if ( (v14 & 4) == 0 )
          {
            NtfsAcquireExclusiveScbEx(a1, a4, 0);
            a7[1] |= 4u;
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x2000) == 0 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v11 + 48), a4, 0);
            v33 = *(struct _CC_FILE_SIZES *)(a4 + 24);
            if ( (*a2 & 2) == 0 )
            {
              QuadPart = v33.FileSize.QuadPart;
              if ( a6 > *(_QWORD *)(a4 + 32) )
                QuadPart = a6;
              v33.FileSize.QuadPart = QuadPart;
            }
            v17 = a5;
            v33.ValidDataLength = a5;
            LOBYTE(v15) = 1;
            NtfsWriteFileSizes(a1, a4, (unsigned int)&v33, v15, 1, 1);
            if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_17:
            FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
            if ( (*a2 & 2) != 0 || a6 <= *(_QWORD *)(a4 + 32) )
            {
LABEL_19:
              v18 = *(LARGE_INTEGER *)(a4 + 32);
              if ( v17.QuadPart <= v18.QuadPart )
              {
                if ( v17.QuadPart <= *(_QWORD *)(a4 + 40) )
                  goto LABEL_25;
                v19 = *(_DWORD *)(a4 + 184);
                if ( (v19 & 0x200) != 0 )
                  v19 = *(_DWORD *)(a4 + 184);
                if ( (v19 & 0x20000) == 0 )
                  goto LABEL_24;
                v30 = *(_QWORD *)(a4 + 448);
                if ( v30 >= v17.QuadPart )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v17.QuadPart )
                  {
LABEL_24:
                    *(LARGE_INTEGER *)(a4 + 40) = v17;
                    goto LABEL_25;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v31 = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v31 < v30 )
                      *(_QWORD *)(a4 + 448) = v31;
                    goto LABEL_24;
                  }
                }
                *(LARGE_INTEGER *)(a4 + 448) = v17;
                goto LABEL_24;
              }
              v23 = *(_DWORD *)(a4 + 184);
              v24 = *(_QWORD *)(a4 + 32);
              if ( (v23 & 0x200) != 0 )
              {
                v23 = *(_DWORD *)(a4 + 184);
                v18 = *(LARGE_INTEGER *)(a4 + 32);
                v24 = v18.QuadPart;
              }
              if ( (v23 & 0x20000) == 0 )
              {
LABEL_34:
                *(LARGE_INTEGER *)(a4 + 40) = v18;
LABEL_25:
                v33 = *(struct _CC_FILE_SIZES *)(a4 + 24);
                v20 = *(_FILE_OBJECT **)(v32 + 48);
                v21 = *((_QWORD *)v20 + 5);
                if ( v21 && *(_QWORD *)(v21 + 8) && (*a7 & 2) != 0 )
                  NtfsSetBothCacheSizes(a1, v20, &v33, a4);
                return FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
              }
              v28 = *(_QWORD *)(a4 + 448);
              v18.QuadPart = v24;
              if ( v28 >= v24 )
              {
                if ( *(_QWORD *)(a4 + 40) <= v24 )
                  goto LABEL_34;
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v28 )
                  {
                    if ( (v23 & 0x200) != 0 )
                      v18 = *(LARGE_INTEGER *)(a4 + 32);
                    *(_QWORD *)(a4 + 448) = (v18.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  }
                  goto LABEL_34;
                }
                if ( (v23 & 0x200) == 0 )
                {
LABEL_63:
                  *(LARGE_INTEGER *)(a4 + 448) = v18;
                  goto LABEL_34;
                }
                v29 = v28 == v24;
              }
              else
              {
                v29 = (v23 & 0x200) == 0;
              }
              if ( !v29 )
                v18 = *(LARGE_INTEGER *)(a4 + 32);
              goto LABEL_63;
            }
            v22 = *(_DWORD *)(a4 + 184);
            if ( (v22 & 0x20000) == 0 )
              goto LABEL_30;
            v25 = *(_QWORD *)(a4 + 448);
            if ( a6 < v25 )
              v25 = a6;
            if ( v25 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_30:
              *(_QWORD *)(a4 + 32) = a6;
              goto LABEL_19;
            }
            if ( (v22 & 0x200) != 0 )
              v22 = *(_DWORD *)(a4 + 184);
            if ( (v22 & 0x20000) != 0 )
            {
              v26 = *(_QWORD *)(a4 + 448);
              if ( v26 < v25 )
              {
LABEL_48:
                *(_QWORD *)(a4 + 448) = v25;
                goto LABEL_49;
              }
              if ( *(_QWORD *)(a4 + 40) > v25 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                {
                  if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v27 < v26 )
                      *(_QWORD *)(a4 + 448) = v27;
                  }
                  goto LABEL_49;
                }
                goto LABEL_48;
              }
            }
LABEL_49:
            *(_QWORD *)(a4 + 40) = v25;
            goto LABEL_30;
          }
        }
        if ( (*(_DWORD *)(a4 + 184) & 4) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
      }
      v17 = a5;
      goto LABEL_17;
    }
  }
  return result;
}
