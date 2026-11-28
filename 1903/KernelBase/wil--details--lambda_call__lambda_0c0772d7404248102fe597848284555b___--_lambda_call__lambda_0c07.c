/*
 * XREFs of wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___ @ 0x1800D9694
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000738C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800803BC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

char __fastcall wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___(
        __int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // rbx
  char *v3; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(__int64 **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *v1;
    if ( *v1 )
    {
      v3 = *(char **)(v2 + 8);
      if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v3);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)v2);
      LOBYTE(v1) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v2);
    }
  }
  return (char)v1;
}
