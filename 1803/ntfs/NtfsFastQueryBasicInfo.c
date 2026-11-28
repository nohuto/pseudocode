/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C010D5B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsFillBasicInfo @ 0x1C001CA80 (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, _SLIST_ENTRY *a3, __int64 a4)
{
  char v6; // r12
  char v7; // r15
  __int64 v8; // r14
  _SLIST_ENTRY *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // edi
  _DWORD *v13; // r8
  _SLIST_ENTRY **v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct _ERESOURCE *v17; // rcx
  _SLIST_ENTRY **v20; // [rsp+28h] [rbp-230h] BYREF
  __int64 v21; // [rsp+30h] [rbp-228h]
  _SLIST_ENTRY *v22; // [rsp+38h] [rbp-220h]
  char v23; // [rsp+40h] [rbp-218h] BYREF

  v22 = a3;
  v6 = 0;
  v20 = (_SLIST_ENTRY **)&v23;
  v7 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, &v20);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_SLIST_ENTRY **)(v8 + 176);
    v10 = *(_QWORD *)(a1 + 32);
    v11 = *(_QWORD *)(v8 + 168);
    v21 = v11;
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v12 = 1;
    v11 = v21;
    v9 = v22;
  }
  KeEnterCriticalRegion();
  if ( v12 >= 2 && (v12 <= 3 || v12 == 5) )
  {
    v14 = v20;
    v20[8] = v9;
    if ( v9 && (*(_DWORD *)(&v9[1].Next + 1) & 0x20000) != 0 )
      *((_DWORD *)v14 + 3) |= 0x100000u;
    else
      *((_DWORD *)v20 + 3) &= ~0x100000u;
    v15 = v11;
    if ( *(_WORD *)v11 != 1794 )
      v15 = *(_QWORD *)(v11 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), a2) )
    {
      v7 = 1;
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 && (*(_DWORD *)(v8 + 496) & 0x1010000) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 168);
        if ( !*(_QWORD *)(v16 + 304) )
        {
          NtfsFillBasicInfo(v22, v16, v8, (_QWORD *)(v11 + 112));
          v6 = 1;
          *(_QWORD *)(a4 + 8) = 40LL;
          *(_DWORD *)a4 = 0;
        }
      }
    }
  }
  if ( v7 )
  {
    if ( *(_WORD *)v11 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v17);
  }
  NtfsCleanupIrpContext((__int64)v20, 0, v13);
  KeLeaveCriticalRegion();
  return v6;
}
