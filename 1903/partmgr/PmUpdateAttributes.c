/*
 * XREFs of PmUpdateAttributes @ 0x1C001BCA8
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0004190 (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C0008BCC (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 */

__int64 __fastcall PmUpdateAttributes(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  PVOID v2; // r15
  __int64 v3; // rsi
  void **v5; // r8
  int v7; // r14d
  void **v8; // rcx
  __int64 v9; // rbx
  int SnapshotData; // eax
  int v11; // r8d
  DWORD PartitionStyle; // r9d
  int v14; // eax
  char *v15; // rdx
  bool v16; // zf
  void ***v17; // rax
  void **v18; // rdx
  int v19; // [rsp+20h] [rbp-40h] BYREF
  PVOID P; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  __int128 v24; // [rsp+48h] [rbp-18h]

  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v23 = 0LL;
  v19 = 0;
  v5 = (void **)(*((_QWORD *)PmControlObject + 8) + 168LL);
  P = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v7 = -1073741275;
  v8 = (void **)*v5;
  if ( *v5 == v5 )
    goto LABEL_2;
  PartitionStyle = a2->PartitionStyle;
  while ( 1 )
  {
    v14 = *((_DWORD *)v8 + 4);
    if ( v14 == PartitionStyle )
    {
      if ( !v14 )
      {
        v16 = *((_DWORD *)v8 + 5) == a2->Mbr.Signature;
        goto LABEL_30;
      }
      if ( v14 == 1 )
        break;
    }
LABEL_34:
    v8 = (void **)*v8;
    if ( v8 == v5 )
      goto LABEL_2;
  }
  v15 = *(char **)((char *)v8 + 20) - *(_QWORD *)&a2->Mbr;
  if ( !v15 )
    v15 = *(char **)((char *)v8 + 28) - *(_QWORD *)a2->Gpt.DiskId.Data4;
  v16 = v15 == 0LL;
LABEL_30:
  if ( !v16 )
    goto LABEL_34;
  v17 = (void ***)*v8;
  v7 = 0;
  v3 = *((unsigned int *)v8 + 9);
  v22 = v3;
  if ( v17[1] != v8 || (v18 = (void **)v8[1], *v18 != v8) )
    __fastfail(3u);
  *v18 = v17;
  v17[1] = v18;
  ExFreePoolWithTag(v8, 0);
LABEL_2:
  if ( v7 >= 0 )
  {
    v9 = -1LL;
  }
  else
  {
    v9 = 0LL;
    v7 = 0;
  }
  v23 = v9;
  if ( (*((_BYTE *)a1 + 588) || *((_DWORD *)a1 + 144) || *((_DWORD *)a1 + 145) || *((_DWORD *)a1 + 146))
    && ((*((_BYTE *)a1 + 512) & 3) != 0 || (v22 & 3) != 0) )
  {
    v3 = (unsigned int)v3 & 0xFFFFFFFC;
    v9 |= 3uLL;
    v22 = v3;
    v23 = v9;
  }
  if ( (*((_BYTE *)a1 + 512) & 1) != 0 || (v22 & 1) != 0 )
  {
    v11 = 0;
    goto LABEL_12;
  }
  SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, a2, &P, &v19);
  v2 = P;
  v7 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    v11 = 0;
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_BYTE *)a1 + 588) = 0;
      v9 |= 1uLL;
      v22 = v3 | 1;
      v23 = v9;
      v11 = 3;
    }
LABEL_12:
    if ( v9 )
    {
      LODWORD(v21) = 40;
      BYTE4(v21) = 1;
      v7 = PmSetDiskAttributes((__int64)a1, (__int64)&v21, v11);
    }
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return (unsigned int)v7;
}
