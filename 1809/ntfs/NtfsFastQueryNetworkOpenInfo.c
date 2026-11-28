/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1C00E5F00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0012920 (NtfsFillNetworkOpenInfo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  char v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // esi
  _SLIST_ENTRY **v11; // rcx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  char v14; // di
  struct _ERESOURCE *v15; // rcx
  _SLIST_ENTRY **v18; // [rsp+38h] [rbp-240h] BYREF
  __int64 v19; // [rsp+40h] [rbp-238h]
  __int64 v20; // [rsp+48h] [rbp-230h]
  _QWORD *v21; // [rsp+50h] [rbp-228h]
  char v22; // [rsp+60h] [rbp-218h] BYREF

  v20 = a4;
  v21 = a3;
  v18 = (_SLIST_ENTRY **)&v22;
  v5 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, &v18);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v6 + 168);
    v19 = v9;
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
    v9 = v19;
    v7 = v20;
  }
  KeEnterCriticalRegion();
  if ( v10 < 2 || v10 > 3 && v10 != 5 )
    goto LABEL_20;
  v11 = v18;
  v18[8] = (_SLIST_ENTRY *)v7;
  if ( v7 && (*(_DWORD *)(v7 + 24) & 0x20000) != 0 )
    *((_DWORD *)v11 + 3) |= 0x100000u;
  else
    *((_DWORD *)v18 + 3) &= ~0x100000u;
  v12 = v9;
  if ( *(_WORD *)v9 != 1794 )
    v12 = *(_QWORD *)(v9 + 168);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL), a2)
    && (v5 = 1, (*(_DWORD *)(v9 + 4) & 1) == 0)
    && (*(_DWORD *)(v6 + 496) & 0x1010000) == 0
    && ((*(_DWORD *)(v6 + 184) & 0x20) != 0 || *(_DWORD *)(v6 + 240) == 160)
    && !*(_QWORD *)(*(_QWORD *)(v6 + 168) + 320LL) )
  {
    NtfsFillNetworkOpenInfo(0LL, 0LL, a1, v21, v6, v8);
    v13 = (_DWORD *)v20;
    *(_QWORD *)(v20 + 8) = 56LL;
    *v13 = 0;
    v14 = 1;
  }
  else
  {
LABEL_20:
    v14 = 0;
  }
  if ( v5 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v15);
  }
  NtfsCleanupIrpContext((__int64)v18, 0);
  KeLeaveCriticalRegion();
  return v14;
}
