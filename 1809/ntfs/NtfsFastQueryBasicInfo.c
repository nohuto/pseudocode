/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C011E3D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsFillBasicInfo @ 0x1C0022688 (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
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
  _SLIST_ENTRY **v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  struct _ERESOURCE *v16; // rcx
  _SLIST_ENTRY **v19; // [rsp+28h] [rbp-230h] BYREF
  __int64 v20; // [rsp+30h] [rbp-228h]
  _SLIST_ENTRY *v21; // [rsp+38h] [rbp-220h]
  char v22; // [rsp+40h] [rbp-218h] BYREF

  v21 = a3;
  v6 = 0;
  v19 = (_SLIST_ENTRY **)&v22;
  v7 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, &v19);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_SLIST_ENTRY **)(v8 + 176);
    v10 = *(_QWORD *)(a1 + 32);
    v11 = *(_QWORD *)(v8 + 168);
    v20 = v11;
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v12 = 1;
    v11 = v20;
    v9 = v21;
  }
  KeEnterCriticalRegion();
  if ( v12 >= 2 && (v12 <= 3 || v12 == 5) )
  {
    v13 = v19;
    v19[8] = v9;
    if ( v9 && (*(_DWORD *)(&v9[1].Next + 1) & 0x20000) != 0 )
      *((_DWORD *)v13 + 3) |= 0x100000u;
    else
      *((_DWORD *)v19 + 3) &= ~0x100000u;
    v14 = v11;
    if ( *(_WORD *)v11 != 1794 )
      v14 = *(_QWORD *)(v11 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), a2) )
    {
      v7 = 1;
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 && (*(_DWORD *)(v8 + 496) & 0x1010000) == 0 )
      {
        v15 = *(_QWORD *)(v8 + 168);
        if ( !*(_QWORD *)(v15 + 320) )
        {
          NtfsFillBasicInfo(v21, v15, v8, (_QWORD *)(v11 + 128));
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
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v16);
  }
  NtfsCleanupIrpContext((__int64)v19, 0);
  KeLeaveCriticalRegion();
  return v6;
}
