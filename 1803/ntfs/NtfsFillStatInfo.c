/*
 * XREFs of NtfsFillStatInfo @ 0x1C019AB04
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C019B444 (NtfsFillStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01B87D0 (NtfsQueryStatInfo.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsGetFileAttributesForScb @ 0x1C010D8B4 (NtfsGetFileAttributesForScb.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 *     NtfsGetFileLinkCount @ 0x1C019B850 (NtfsGetFileLinkCount.c)
 *     NtfsGetFileSizes @ 0x1C019B878 (NtfsGetFileSizes.c)
 */

BOOLEAN __fastcall NtfsFillStatInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        ACCESS_MASK *a3,
        _QWORD *a4,
        __int64 a5,
        _QWORD *AccessStatus,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _QWORD *v13; // rdx
  ACCESS_MASK FileAttributesForScb; // eax
  __int64 v15; // r8
  ACCESS_MASK FileLinkCount; // eax
  __int64 v17; // r8
  bool v18; // zf
  ACCESS_MASK CurrentFileInfo; // eax
  ACCESS_MASK *GrantedAccess; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN result; // al
  _QWORD v23[4]; // [rsp+50h] [rbp-28h] BYREF

  memset(a3, 0, 0x48uLL);
  v13 = AccessStatus;
  *(_QWORD *)a3 = a4[1];
  *((_QWORD *)a3 + 2) = a4[22];
  *((_QWORD *)a3 + 1) = *v13;
  *((_QWORD *)a3 + 3) = v13[1];
  *((_QWORD *)a3 + 4) = v13[2];
  FileAttributesForScb = NtfsGetFileAttributesForScb(a5, (__int64)v13);
  v15 = a8;
  a3[14] = FileAttributesForScb;
  FileLinkCount = NtfsGetFileLinkCount(a1, a4, v15);
  v17 = a9;
  a3[16] = FileLinkCount;
  NtfsGetFileSizes(a1, a5, v17, v23);
  v18 = (a3[14] & 0x400) == 0;
  *((_QWORD *)a3 + 5) = v23[0];
  *((_QWORD *)a3 + 6) = v23[1];
  if ( v18 )
    CurrentFileInfo = 0;
  else
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, (__int64)a4, 0, 0, 0LL);
  a3[15] = CurrentFileInfo;
  GrantedAccess = a3 + 17;
  GenericMapping = IoGetFileObjectGenericMapping();
  result = SeAccessCheck(
             (PSECURITY_DESCRIPTOR)(a4[24] + 28LL),
             a2,
             0,
             0x2000000u,
             0,
             0LL,
             GenericMapping,
             1,
             GrantedAccess,
             (PNTSTATUS)&AccessStatus);
  if ( !result )
    *GrantedAccess = 0;
  return result;
}
