/*
 * XREFs of Fl8AddGroup @ 0x1C00AB880
 * Callers:
 *     <none>
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1C009EC98 (FlpDeleteGroupUnderLock.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C00ABA3C (FlpSerializedNdisRequestUnderLock.c)
 *     FlpLookupGroup @ 0x1C00ABB38 (FlpLookupGroup.c)
 *     FlpHash @ 0x1C00ABBC4 (FlpHash.c)
 *     FlpCreateGroup @ 0x1C00ABC00 (FlpCreateGroup.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Fl8AddGroup(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned __int16 v6; // r15
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 Group; // rax
  __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-40h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1[2] + 40);
  v4 = (_QWORD *)a1[5];
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(unsigned __int8 *)(v3 + 986);
  *v4 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_BYTE *, __int64, __int64))(v5 + 408))(v16, a1[4], v3) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 40), &LockHandle);
  while ( *(_DWORD *)(v3 + 48) )
    ;
  v8 = FlpLookupGroup(v3 + 232, v16, v6);
  v9 = v8;
  if ( v8 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 + 32)) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    Group = FlpCreateGroup(v3, v16);
    v9 = Group;
    if ( !Group )
    {
      v2 = -1073741670;
      goto LABEL_16;
    }
    v11 = 16LL * (unsigned int)FlpHash(Group + 40, v6);
    v12 = (_QWORD *)(v9 + 16);
    v13 = v11 + v3 + 240;
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
      __fastfail(3u);
    *v12 = v14;
    *(_QWORD *)(v9 + 24) = v13;
    *(_QWORD *)(v14 + 8) = v12;
    *(_QWORD *)v13 = v12;
    ++*(_DWORD *)(v3 + 232);
  }
  if ( !*(_BYTE *)(v9 + 8) || (v2 = FlpSerializedNdisRequestUnderLock((PVOID)v3, a1[1], *a1), v2 >= 0) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)a1[5] = v9;
    return (unsigned int)v2;
  }
  FlpDeleteGroupUnderLock((_DWORD *)v3, v9);
LABEL_16:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v2;
}
