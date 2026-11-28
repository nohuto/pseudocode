/*
 * XREFs of sub_1C0005650 @ 0x1C0005650
 * Callers:
 *     sub_1C000AA54 @ 0x1C000AA54 (sub_1C000AA54.c)
 * Callees:
 *     sub_1C000582C @ 0x1C000582C (sub_1C000582C.c)
 *     sub_1C00058D8 @ 0x1C00058D8 (sub_1C00058D8.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0016080 @ 0x1C0016080 (sub_1C0016080.c)
 */

__int64 __fastcall sub_1C0005650(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v6; // rsi
  KIRQL v9; // al
  _QWORD *v10; // r15
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // r8d
  __int64 v14; // rdi
  __int64 v15; // r10
  __int64 v16; // rbx
  PVOID v17; // rax
  int v18; // edx
  unsigned int v19; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v21; // rbx
  __int64 result; // rax
  unsigned int v23; // [rsp+40h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]

  v6 = a4;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v10 = *(_QWORD **)(a2 + 8);
  NewIrql = v9;
  v12 = sub_1C00058D8(a1, a2, v11);
  v14 = v12;
  if ( v12 )
  {
    v15 = *(_QWORD *)(v12 + 8);
    v16 = *(_QWORD *)(v12 + 184);
    v17 = 0LL;
    if ( v15 )
    {
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
        v17 = *(PVOID *)(v15 + 24);
      else
        v17 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( v17 )
    {
      v23 = *(_DWORD *)(v16 + 8);
      v19 = sub_1C000582C(a2, a3, v13, (unsigned int)&v23, (__int64)v17);
      *(_DWORD *)(v14 + 48) = v19;
      *(_QWORD *)(v14 + 56) = v23;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v18) = 5;
        sub_1C000C3A0(v10[77], v18, 5, 18, (__int64)&unk_1C001E1E0, *v10, v14, v19);
      }
    }
    else
    {
      v19 = -1073741592;
      *(_DWORD *)(v14 + 48) = -1073741592;
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v6 + 20), 0x43646948u);
    v21 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0LL, (unsigned int)(v6 + 20));
      v21[4] = v6;
      sub_1C0010180(v21 + 5, a3, v6);
      sub_1C0016080(a2, v21);
      v19 = 259;
    }
    else
    {
      v19 = -1073741670;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), NewIrql);
  result = v19;
  *a5 = v14;
  return result;
}
