/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C013BE10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFillBasicInfo @ 0x1C002346C (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

char __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  char v7; // r12
  char v8; // r15
  __int64 v9; // r14
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // edi
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct _ERESOURCE *v17; // rcx
  _BYTE *v20; // [rsp+28h] [rbp-250h] BYREF
  __int64 v21; // [rsp+30h] [rbp-248h]
  _QWORD *v22; // [rsp+38h] [rbp-240h]
  _BYTE v23[496]; // [rsp+40h] [rbp-238h] BYREF

  v22 = a3;
  v7 = 0;
  v20 = v23;
  v8 = 0;
  memset(v23, 0, sizeof(v23));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (unsigned __int64 *)&v20);
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD **)(v9 + 176);
    v11 = *(_QWORD *)(a1 + 32);
    v12 = *(_QWORD *)(v9 + 168);
    v21 = v12;
    if ( v11 )
      v13 = *(unsigned __int8 *)(v11 + 88);
    else
      v13 = 5;
  }
  else
  {
    v13 = 1;
    v12 = v21;
    v10 = v22;
  }
  KeEnterCriticalRegion();
  if ( v13 >= 2 && (v13 <= 3 || v13 == 5) )
  {
    v14 = (unsigned __int64)v20;
    *((_QWORD *)v20 + 12) = v10;
    if ( v10 && (v10[3] & 0x20000) != 0 )
      *(_DWORD *)(v14 + 12) |= 0x100000u;
    else
      *((_DWORD *)v20 + 3) &= ~0x100000u;
    v15 = v12;
    if ( *(_WORD *)v12 != 1794 )
      v15 = *(_QWORD *)(v12 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 104) + 64LL), a2) )
    {
      v8 = 1;
      if ( (*(_DWORD *)(v12 + 4) & 1) == 0 && (*(_DWORD *)(v9 + 496) & 0x1010000) == 0 )
      {
        v16 = *(_QWORD *)(v9 + 168);
        if ( !*(_QWORD *)(v16 + 320) )
        {
          NtfsFillBasicInfo(v22, v16, v9, (_QWORD *)(v12 + 128));
          v7 = 1;
          *(_QWORD *)(a4 + 8) = 40LL;
          *(_DWORD *)a4 = 0;
        }
      }
    }
  }
  if ( v8 )
  {
    if ( *(_WORD *)v12 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v12 + 8);
    ExReleaseResourceLite(v17);
  }
  NtfsCleanupIrpContext((__int64)v20, 0);
  KeLeaveCriticalRegion();
  return v7;
}
