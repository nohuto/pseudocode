/*
 * XREFs of PmCreateSnapshotPartition @ 0x1C0025EB8
 * Callers:
 *     PmSetSnapshotInfo @ 0x1C00263A0 (PmSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memmove @ 0x1C000B600 (memmove.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     PmGetDriveGeometry @ 0x1C00210A4 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmCreateSnapshotPartition(struct _DEVICE_EXTENSION *a1)
{
  unsigned int v2; // r14d
  int DriveLayout; // eax
  unsigned int *v4; // rbp
  signed int DriveGeometry; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // eax
  struct SC_DISK_LAYOUT *PoolWithTag; // rax
  struct SC_DISK_LAYOUT *v13; // rdi
  unsigned int v14; // r8d
  unsigned int v15; // edx
  _DWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  _DWORD *v22; // rsi
  _WORD *v23; // rdx
  __int64 v24; // rcx
  __int16 v25; // ax
  _WORD *v26; // rax
  void *Src; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v28[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h]

  Src = 0LL;
  v2 = 0;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v29 = 0LL;
  DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, &Src);
  v4 = (unsigned int *)Src;
  DriveGeometry = DriveLayout;
  if ( DriveLayout >= 0 && *(_DWORD *)Src == 1 )
  {
    v6 = *((_DWORD *)Src + 1);
    v7 = 0;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = *((_QWORD *)Src + 18 * v7 + 10) - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
        if ( !v8 )
          v8 = *((_QWORD *)Src + 18 * v7 + 11) - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
        if ( !v8 )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a1 + 2), v28);
      if ( DriveGeometry >= 0 )
      {
        v9 = v4[1];
        v10 = 0xFFFFFFFFLL;
        if ( (unsigned __int64)(144 * v9) <= 0xFFFFFFFF )
        {
          v11 = 144 * v9 + 48;
          v10 = 0xFFFFFFFFLL;
          if ( v11 >= 0x30 )
            v10 = v11;
          DriveGeometry = v11 < 0x30 ? 0xC0000095 : 0;
          if ( v11 >= 0x30 )
          {
            v2 = -1;
            if ( (unsigned int)v10 < 0xFFFFFF70 )
              v2 = v10 + 144;
            DriveGeometry = (unsigned int)v10 >= 0xFFFFFF70 ? 0xC0000095 : 0;
          }
        }
        else
        {
          DriveGeometry = -1073741675;
        }
        if ( DriveGeometry >= 0 )
        {
          PoolWithTag = (struct SC_DISK_LAYOUT *)ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x54506D50u);
          v13 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, v4, (unsigned int)v10);
            memset((char *)v13 + v10, 0, v2 - (unsigned int)v10);
            v14 = *((_DWORD *)v13 + 1);
            v15 = 0;
            if ( v14 )
            {
              while ( 1 )
              {
                v16 = (_DWORD *)((char *)v13 + 144 * v15);
                v17 = *((_QWORD *)v16 + 10) - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
                if ( !v17 )
                  v17 = *((_QWORD *)v16 + 11) - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
                if ( !v17 )
                  break;
                if ( ++v15 >= v14 )
                  goto LABEL_25;
              }
              v19 = *((_QWORD *)v16 + 8);
              v20 = *((_QWORD *)v16 + 7);
              v21 = (unsigned int)(HIDWORD(v29) << 9);
              if ( v19 >= v21 )
              {
                *((_BYTE *)v16 + 76) = 1;
                *((_QWORD *)v16 + 7) = v20 + v21;
                *((_QWORD *)v16 + 8) = v19 - v21;
                v22 = (_DWORD *)((char *)v13 + 144 * *((unsigned int *)v13 + 1));
                v22[12] = 1;
                *((_QWORD *)v22 + 7) = v20;
                *((_QWORD *)v22 + 8) = v21;
                *((_BYTE *)v22 + 76) = 1;
                *((GUID *)v22 + 5) = PARTITION_MSFT_SNAPSHOT_GUID;
                DriveGeometry = ExUuidCreate((UUID *)v22 + 6);
                if ( DriveGeometry >= 0 )
                {
                  v23 = v22 + 30;
                  v24 = 36LL;
                  do
                  {
                    if ( v24 == -2147483610 )
                      break;
                    v25 = *(_WORD *)((char *)v23 + (char *)L"Microsoft shadow copy partition" - (char *)(v22 + 30));
                    if ( !v25 )
                      break;
                    *v23++ = v25;
                    --v24;
                  }
                  while ( v24 );
                  v26 = v23 - 1;
                  if ( v24 )
                    v26 = v23;
                  *v26 = 0;
                  ++*((_DWORD *)v13 + 1);
                  DriveGeometry = PmWritePartitionTable(*((_QWORD *)a1 + 2), v13);
                  if ( DriveGeometry >= 0 )
                  {
                    PmInvalidatePartitionTableCache((__int64)a1);
                    DriveGeometry = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
                  }
                }
              }
              else
              {
                DriveGeometry = -1073741670;
              }
            }
            else
            {
LABEL_25:
              DriveGeometry = -1073741275;
            }
            ExFreePoolWithTag(v13, 0);
          }
          else
          {
            DriveGeometry = -1073741670;
          }
        }
      }
    }
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)DriveGeometry;
}
