/*
 * XREFs of NtfsRaiseFsLimitationStatusInternal @ 0x1C02351E0
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D7194 (NtfsUpdateScbFromMemory.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsSetLength @ 0x1C0134B30 (NtOfsSetLength.c)
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     NtfsExtendBitmap @ 0x1C017905C (NtfsExtendBitmap.c)
 *     NtfsAddToAttributeList @ 0x1C01796EC (NtfsAddToAttributeList.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 */

void __fastcall __noreturn NtfsRaiseFsLimitationStatusInternal(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // edx
  void *v10; // rcx
  char *PoolWithTag; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rbx
  _OWORD *ActivityIdThread; // rax
  _OWORD v16[3]; // [rsp+38h] [rbp-30h] BYREF

  v9 = *(_DWORD *)(a2 + 16);
  if ( ((int)(v9 + 0x80000000) < 0 || v9 == -1073740761) && *(_QWORD *)(a2 + 96) && a3 )
  {
    memset(v16, 0, 24);
    v10 = *(void **)(a2 + 488);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(a2 + 488) = 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4E46744Eu);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      ActivityIdThread = *(_OWORD **)(a2 + 112);
      if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13, v12)) != 0LL )
      {
        *(_OWORD *)((char *)v16 + 8) = *ActivityIdThread;
        ActivityIdThread = (_OWORD *)((char *)v16 + 8);
      }
      if ( ActivityIdThread )
        *(_OWORD *)(v14 + 8) = *ActivityIdThread;
      *(_DWORD *)v14 = 2;
      *((_DWORD *)v14 + 1) = a1;
      *((_QWORD *)v14 + 3) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)v14 + 4) = a4;
      *(_QWORD *)(a2 + 488) = v14;
      v14 = 0LL;
    }
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
  }
  NtfsRaiseStatusInternal(a2, -1073740761, 0, a3, a5);
}
