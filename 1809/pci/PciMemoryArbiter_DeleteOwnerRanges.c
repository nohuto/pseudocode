/*
 * XREFs of PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004B950
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0 @ 0x1C000B447 (RtlDeleteOwnersRanges_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall PciMemoryArbiter_DeleteOwnerRanges(__int64 a1, void *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  int result; // eax
  ULONGLONG End; // r8
  BOOL v8; // ebp
  __int64 v9; // r8
  ULONG Flags; // [rsp+20h] [rbp-48h]
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v5 = *(_DWORD *)(v4 + 1144);
  if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    return RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 40), &Iterator, &Range);
  while ( 1 )
  {
    result = (int)Range;
    if ( !Range )
      break;
    if ( Range->Owner == a2 )
    {
      End = Range->End;
      v8 = End > 0xFFFFFFFF;
      result = RtlAddRange(*(PRTL_RANGE_LIST *)(a1 + 48), Range->Start, End, 0, 1u, 0LL, 0LL);
      if ( result < 0 )
        return result;
      result = RtlDeleteRange(*(PRTL_RANGE_LIST *)(a1 + 48), Range->Start, Range->End, a2);
      if ( result < 0 )
        return result;
      LOBYTE(Flags) = 0;
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64, ULONG))(v4 + 1184))(
                 *(_QWORD *)(v4 + 1152),
                 (unsigned int)(v8 + 2),
                 Range->Start,
                 Range->End,
                 Flags);
      if ( result < 0 )
        return result;
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v4 + 1192))(*(_QWORD *)(v4 + 1152), (unsigned int)(v8 + 2), v9);
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return result;
}
