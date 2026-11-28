/*
 * XREFs of sub_1C0062A40 @ 0x1C0062A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004DD4 @ 0x1C0004DD4 (sub_1C0004DD4.c)
 *     sub_1C000B860 @ 0x1C000B860 (sub_1C000B860.c)
 */

__int64 __fastcall sub_1C0062A40(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  struct _KEVENT *v4; // rdi
  struct _IO_REMOVE_LOCK *i; // rsi
  int v6; // eax
  int v7; // eax

  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  v3 = 0;
  v4 = *(struct _KEVENT **)(*(_QWORD *)(a1 + 16) + 144LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[7], Executive, 0, 0, 0LL);
  for ( i = (struct _IO_REMOVE_LOCK *)v4[6].Header.WaitListHead.Flink;
        i;
        i = (struct _IO_REMOVE_LOCK *)i[4].Common.RemoveEvent.Header.WaitListHead.Blink )
  {
    v6 = sub_1C0004DD4((ULONG_PTR)i, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))sub_1C0003760, 1uLL);
    if ( v6 < 0 )
      v3 = v6;
    v7 = sub_1C000B860((__int64)i);
    if ( v7 < 0 )
      v3 = v7;
    IoReleaseRemoveLockEx(i + 5, 0LL, 0x20u);
  }
  KeSetEvent(v4 + 7, 0, 0);
  KeLeaveCriticalRegion();
  KeSetEvent(v4 + 8, 0, 0);
  result = v3;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
