/*
 * XREFs of Wow64pNtCreateKeyInternal @ 0x18010348C
 * Callers:
 *     Wow64NtCreateKey @ 0x18002FC40 (Wow64NtCreateKey.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall Wow64pNtCreateKeyInternal(
        HANDLE *a1,
        ACCESS_MASK a2,
        _OBJECT_ATTRIBUTES *a3,
        __int64 a4,
        _UNICODE_STRING *a5,
        ULONG a6,
        void *a7,
        ULONG *a8)
{
  if ( a7 )
    return NtCreateKeyTransacted(a1, a2, a3, 0, a5, a6, a7, a8);
  else
    return NtCreateKey(a1, a2, a3, 0, a5, a6, a8);
}
