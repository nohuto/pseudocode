/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1C013B9F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0023130 (NtfsFillNetworkOpenInfo.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

char __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  char v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  char v15; // di
  struct _ERESOURCE *v16; // rcx
  _BYTE *v19; // [rsp+38h] [rbp-260h] BYREF
  __int64 v20; // [rsp+40h] [rbp-258h]
  __int64 v21; // [rsp+48h] [rbp-250h]
  _QWORD *v22; // [rsp+50h] [rbp-248h]
  _BYTE v23[496]; // [rsp+60h] [rbp-238h] BYREF

  v21 = a4;
  v22 = a3;
  v19 = v23;
  v6 = 0;
  memset(v23, 0, sizeof(v23));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (unsigned __int64 *)&v19);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(v7 + 168);
    v20 = v10;
    if ( v9 )
      v11 = *(unsigned __int8 *)(v9 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v11 = 1;
    v10 = v20;
    v8 = v21;
  }
  KeEnterCriticalRegion();
  if ( v11 < 2 || v11 > 3 && v11 != 5 )
    goto LABEL_18;
  v12 = (unsigned __int64)v19;
  *((_QWORD *)v19 + 12) = v8;
  if ( v8 && (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
    *(_DWORD *)(v12 + 12) |= 0x100000u;
  else
    *((_DWORD *)v19 + 3) &= ~0x100000u;
  v13 = v10;
  if ( *(_WORD *)v10 != 1794 )
    v13 = *(_QWORD *)(v10 + 168);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 104) + 64LL), a2)
    && (v6 = 1, (*(_DWORD *)(v10 + 4) & 1) == 0)
    && (*(_DWORD *)(v7 + 496) & 0x1010000) == 0
    && ((*(_DWORD *)(v7 + 184) & 0x20) != 0 || *(_DWORD *)(v7 + 240) == 160)
    && !*(_QWORD *)(*(_QWORD *)(v7 + 168) + 320LL) )
  {
    NtfsFillNetworkOpenInfo(0LL, 0LL, a1, v22, v7, v9);
    v14 = (_DWORD *)v21;
    *(_QWORD *)(v21 + 8) = 56LL;
    *v14 = 0;
    v15 = 1;
  }
  else
  {
LABEL_18:
    v15 = 0;
  }
  if ( v6 )
  {
    if ( *(_WORD *)v10 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v16);
  }
  NtfsCleanupIrpContext((__int64)v19, 0);
  KeLeaveCriticalRegion();
  return v15;
}
