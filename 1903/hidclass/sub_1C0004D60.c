/*
 * XREFs of sub_1C0004D60 @ 0x1C0004D60
 * Callers:
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C001566C @ 0x1C001566C (sub_1C001566C.c)
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 * Callees:
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0015BE8 @ 0x1C0015BE8 (sub_1C0015BE8.c)
 */

__int64 __fastcall sub_1C0004D60(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int i; // esi
  __int64 v4; // rdi
  unsigned int j; // esi
  __int64 v6; // rdi
  BOOLEAN v7; // al
  unsigned int v8; // edi
  __int64 v9; // rsi
  __int64 result; // rax

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 34, (__int64)&unk_1C001E1E0);
  v2 = *(_DWORD *)(a1 + 160);
  for ( i = 0; i < v2; ++i )
  {
    v4 = *(_QWORD *)(a1 + 168) + 224LL * i;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 24));
    if ( KeCancelTimer((PKTIMER)(v4 + 88)) == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 32), 0, 0);
      KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
    }
    v2 = *(_DWORD *)(a1 + 160);
  }
  for ( j = 0; j < v2; ++j )
  {
    v6 = *(_QWORD *)(a1 + 168) + 224LL * j;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 35, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, *(_QWORD *)(v6 + 8));
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    v7 = IoCancelIrp(*(PIRP *)(v6 + 8));
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      sub_1C000D740(*(_QWORD *)(a1 + 616), 5, 5, 36, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v7, *(_QWORD *)(v6 + 8));
    v2 = *(_DWORD *)(a1 + 160);
  }
  v8 = 0;
  if ( v2 )
  {
    do
    {
      v9 = *(_QWORD *)(a1 + 168) + 224LL * v8;
      KeWaitForSingleObject((PVOID)(v9 + 56), Executive, 0, 0, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 37, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, *(_QWORD *)(v9 + 8));
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 160) );
  }
  result = (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 38, (__int64)&unk_1C001E1E0);
  }
  return result;
}
