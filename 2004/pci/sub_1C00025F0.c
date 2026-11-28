/*
 * XREFs of sub_1C00025F0 @ 0x1C00025F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1C00025F0(unsigned int a1, unsigned int a2, ULONGLONG a3, _DWORD *a4, __int64 a5)
{
  char v9; // bp
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rax
  NTSTATUS v14; // edi
  __int64 v15; // rdi
  _RANGE_LIST_ITERATOR Iterator; // [rsp+30h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+90h] [rbp+18h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v9 = 1;
  if ( KeGetCurrentIrql() >= 2u )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, ULONGLONG, _DWORD *, __int64))qword_1C0035BF0)(a1, a2, a3, a4, a5);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v10 = qword_1C0035900;
  LOBYTE(v11) = 0;
  if ( !qword_1C0035900 )
    goto LABEL_40;
  do
  {
    v12 = v10[2];
    if ( v12 )
    {
      while ( *(_DWORD *)(v12 + 292) != a2 )
      {
        v12 = sub_1C0004CA4(v12, v10, v11);
        if ( !v12 )
          goto LABEL_6;
      }
      LOBYTE(v11) = 1;
    }
LABEL_6:
    if ( (_BYTE)v11 == 1 )
      break;
    v10 = (_QWORD *)*v10;
  }
  while ( v10 );
  if ( !v12 )
  {
LABEL_40:
    KeSetEvent(&Object, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(v12 + 144);
    if ( !v13 || (*(_DWORD *)(v13 + 916) & 4) == 0 )
      break;
    v12 = *(_QWORD *)(v12 + 104);
  }
  v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 32), 0LL, File, 1u, 0x20u);
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  if ( v14 < 0 )
    return 0;
  if ( *(_DWORD *)(v12 + 4) != 1 )
    goto LABEL_22;
  switch ( *a4 )
  {
    case 0:
      goto LABEL_27;
    case 1:
LABEL_13:
      v15 = *(_QWORD *)(v12 + 688);
      goto LABEL_14;
    case 2:
      goto LABEL_27;
    case 3:
      goto LABEL_13;
    case 4:
    case 6:
LABEL_27:
      v15 = *(_QWORD *)(v12 + 680);
LABEL_14:
      if ( v15 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(*(PVOID *)(v15 + 8), Executive, 0, 0, 0LL);
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v15 + 40), &Iterator, &Range);
        while ( Range && a3 >= Range->Start )
        {
          if ( (a3 <= Range->Start || Range->End >= a3) && !Range->Owner )
          {
            v9 = 0;
            break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
        KeSetEvent(*(PRKEVENT *)(v15 + 8), 0, 0);
        KeLeaveCriticalRegion();
LABEL_22:
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 32), 0LL, 0x20u);
        if ( !v9 )
          return v9;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, ULONGLONG, _DWORD *, __int64))qword_1C0035BF0)(
                 a1,
                 a2,
                 a3,
                 a4,
                 a5);
      }
      break;
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 32), 0LL, 0x20u);
  return 0;
}
