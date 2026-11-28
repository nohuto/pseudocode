/*
 * XREFs of IppModifyMulticastSessionState @ 0x1C00A06E8
 * Callers:
 *     IppSetMulticastSessionState @ 0x1C00A0618 (IppSetMulticastSessionState.c)
 *     IppProcessAddSource @ 0x1C0182374 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01824A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0182580 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x1C01827F4 (IppProcessUnblockSource.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A09E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00A1208 (IppAddSourcesToMulticastSessionState.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C00A13B8 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppUndoRemoveSourcesFromMulticastSessionState @ 0x1C01909D8 (IppUndoRemoveSourcesFromMulticastSessionState.c)
 */

__int64 __fastcall IppModifyMulticastSessionState(__int64 a1, __int64 *a2, int a3, int a4, int a5, int a6, __int64 a7)
{
  __int64 v8; // r13
  int v9; // esi
  __int64 result; // rax
  int v11; // edi
  __int64 v12; // r13
  __int64 v13; // rsi
  int v14; // r14d
  __int64 *v15; // rcx
  __int64 **v16; // rax
  __int64 *v17; // rdi
  unsigned int v18; // r10d
  __int64 *v19; // rcx
  PVOID v20; // rcx
  PVOID *v21; // rax
  size_t Size; // [rsp+20h] [rbp-50h]
  _QWORD *v23; // [rsp+40h] [rbp-30h] BYREF
  PVOID P; // [rsp+48h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+B0h] [rbp+40h]

  v8 = *(_QWORD *)(**(_QWORD **)(a2[7] + 8) + 40LL);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  P = &v23;
  v26 = v9;
  v23 = &v23;
  result = IppRemoveSourcesFromMulticastSessionState((_DWORD)a2, a3, a4, v9, (__int64)&v23);
  if ( (int)result < 0 )
    return result;
  v11 = *((_DWORD *)a2 + 6);
  if ( v11 != a5 )
    *((_DWORD *)a2 + 6) = a5;
  LODWORD(Size) = v9;
  if ( (int)IppAddSourcesToMulticastSessionState(v8, (int)a2, a6, a7, Size) < 0 )
  {
    *((_DWORD *)a2 + 6) = v11;
LABEL_21:
    IppUndoRemoveSourcesFromMulticastSessionState(a2, &v23);
    return v18;
  }
  v12 = a2[7];
  v13 = *(_QWORD *)(v12 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 384), &LockHandle);
  while ( *(_DWORD *)(v13 + 392) )
    ;
  v14 = IppModifyMulticastGroupUnderLock(v12, v11, a3, a4, a5, a6, a7, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 < 0 )
  {
    *((_DWORD *)a2 + 6) = v11;
    IppRemoveSourcesFromMulticastSessionState((_DWORD)a2, a6, a7, v26, 0LL);
    goto LABEL_21;
  }
  if ( !*((_DWORD *)a2 + 6) && !*((_DWORD *)a2 + 12) )
  {
    IppDereferenceLocalMulticastAddress(a2[7]);
    v15 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) == a2 )
    {
      v16 = (__int64 **)a2[1];
      if ( *v16 == a2 )
      {
        *v16 = v15;
        v15[1] = (__int64)v16;
        v17 = (__int64 *)a2[4];
        while ( v17 != a2 + 4 )
        {
          v19 = v17;
          v17 = (__int64 *)*v17;
          ExFreePoolWithTag(v19, 0);
        }
        FsbFree(a2);
        goto LABEL_15;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_15:
  while ( v23 != &v23 )
  {
    v20 = P;
    if ( *(_QWORD ***)P != &v23 )
      goto LABEL_18;
    v21 = (PVOID *)*((_QWORD *)P + 1);
    if ( *v21 != P )
      goto LABEL_18;
    P = (PVOID)*((_QWORD *)P + 1);
    *v21 = &v23;
    ExFreePoolWithTag(v20, 0);
  }
  return (unsigned int)v14;
}
