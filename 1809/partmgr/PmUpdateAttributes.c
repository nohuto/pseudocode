/*
 * XREFs of PmUpdateAttributes @ 0x1C001BB78
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FDC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0003F70 (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C0008B8C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, __int64 a2)
{
  PVOID v4; // r15
  __int64 v5; // r14
  int v6; // esi
  void **v7; // r8
  void **v8; // rcx
  __int64 v9; // rbx
  int v10; // r8d
  int SnapshotData; // eax
  int v13; // eax
  char *v14; // rdx
  bool v15; // zf
  void ***v16; // rax
  void **v17; // rdx
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  PVOID P; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v20[5]; // [rsp+30h] [rbp-30h] BYREF

  memset(v20, 0, sizeof(v20));
  v4 = 0LL;
  v18 = 0;
  v5 = 0LL;
  P = 0LL;
  v6 = -1073741275;
  v20[1] = 0LL;
  v7 = (void **)(*((_QWORD *)PmControlObject + 8) + 184LL);
  v8 = (void **)*v7;
  if ( *v7 == v7 )
    goto LABEL_2;
  while ( 1 )
  {
    v13 = *((_DWORD *)v8 + 4);
    if ( v13 == *(_DWORD *)a2 )
    {
      if ( !v13 )
      {
        v15 = *((_DWORD *)v8 + 5) == *(_DWORD *)(a2 + 8);
        goto LABEL_28;
      }
      if ( v13 == 1 )
        break;
    }
LABEL_32:
    v8 = (void **)*v8;
    if ( v8 == v7 )
      goto LABEL_2;
  }
  v14 = *(char **)((char *)v8 + 20) - *(_QWORD *)(a2 + 8);
  if ( !v14 )
    v14 = *(char **)((char *)v8 + 28) - *(_QWORD *)(a2 + 16);
  v15 = v14 == 0LL;
LABEL_28:
  if ( !v15 )
    goto LABEL_32;
  v16 = (void ***)*v8;
  v6 = 0;
  v5 = *((unsigned int *)v8 + 9);
  v20[1] = v5;
  if ( v16[1] != v8 || (v17 = (void **)v8[1], *v17 != v8) )
    __fastfail(3u);
  *v17 = v16;
  v16[1] = v17;
  ExFreePoolWithTag(v8, 0);
LABEL_2:
  if ( v6 >= 0 )
  {
    v9 = -1LL;
  }
  else
  {
    v9 = 0LL;
    v6 = 0;
  }
  v20[2] = v9;
  if ( (*(_BYTE *)(a1 + 596) || *(_DWORD *)(a1 + 584) || *(_DWORD *)(a1 + 588) || *(_DWORD *)(a1 + 592))
    && ((*(_BYTE *)(a1 + 520) & 3) != 0 || (v20[1] & 3) != 0) )
  {
    v5 = (unsigned int)v5 & 0xFFFFFFFC;
    v9 |= 3uLL;
    v20[1] = v5;
    v20[2] = v9;
  }
  v10 = 0;
  if ( (*(_DWORD *)(a1 + 520) & 1) != 0 || (v20[1] & 1) != 0 )
  {
LABEL_12:
    if ( v9 )
    {
      LODWORD(v20[0]) = 40;
      BYTE4(v20[0]) = 1;
      v6 = PmSetDiskAttributes(a1, (__int64)v20, v10);
    }
  }
  else
  {
    SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, a2, &P, &v18);
    v4 = P;
    v6 = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      v10 = 0;
      if ( *((_DWORD *)P + 5) == 1 )
      {
        *(_BYTE *)(a1 + 596) = 0;
        v9 |= 1uLL;
        v20[1] = v5 | 1;
        v20[2] = v9;
        v10 = 3;
      }
      goto LABEL_12;
    }
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)v6;
}
