/*
 * XREFs of PmUpdateAttributes @ 0x1C001CC48
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00017B4 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0002914 (PmGetSnapshotData.c)
 *     PmSetDiskAttributes @ 0x1C00098DC (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000B8C0 (__security_check_cookie.c)
 */

__int64 __fastcall PmUpdateAttributes(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  PVOID v2; // r14
  unsigned int v3; // r15d
  __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  int SnapshotData; // eax
  int v8; // r8d
  unsigned int v10; // [rsp+20h] [rbp-40h] BYREF
  PVOID P; // [rsp+28h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  v10 = 0;
  v3 = 0;
  v14 = 0LL;
  P = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (*(_BYTE *)(a1 + 604) || *(_DWORD *)(a1 + 592) || *(_DWORD *)(a1 + 596) || *(_DWORD *)(a1 + 600))
    && (*(_BYTE *)(a1 + 528) & 3) != 0 )
  {
    v6 = *((_QWORD *)&v12 + 1) & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = v13 | 3;
    *((_QWORD *)&v12 + 1) &= 0xFFFFFFFFFFFFFFFCuLL;
    *(_QWORD *)&v13 = v13 | 3;
  }
  else
  {
    v5 = v13;
    v6 = *((_QWORD *)&v12 + 1);
  }
  if ( (*(_BYTE *)(a1 + 528) & 1) != 0 || (BYTE8(v12) & 1) != 0 )
  {
    v8 = 0;
  }
  else
  {
    SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, a2, &P, &v10);
    v2 = P;
    v3 = SnapshotData;
    if ( SnapshotData < 0 )
      goto LABEL_11;
    v8 = 0;
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *(_BYTE *)(a1 + 604) = 0;
      v5 |= 1uLL;
      *((_QWORD *)&v12 + 1) = v6 | 1;
      *(_QWORD *)&v13 = v5;
      v8 = 3;
    }
  }
  if ( v5 )
  {
    LODWORD(v12) = 40;
    BYTE4(v12) = 1;
    v3 = PmSetDiskAttributes(a1, (__int64)&v12, v8);
  }
LABEL_11:
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return v3;
}
