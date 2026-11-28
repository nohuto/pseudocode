/*
 * XREFs of sub_14006F2A8 @ 0x14006F2A8
 * Callers:
 *     sub_14002A1E0 @ 0x14002A1E0 (sub_14002A1E0.c)
 * Callees:
 *     sub_14002A840 @ 0x14002A840 (sub_14002A840.c)
 */

ULONG __fastcall sub_14006F2A8(_WORD **a1, WCHAR *a2, const WCHAR *a3)
{
  PWCH Buffer; // rax
  int inited; // eax
  const void **v8; // r8
  _UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF

  Buffer = 0LL;
  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  if ( a3 && *a3 )
  {
    inited = RtlInitUnicodeStringEx(&v9, a3);
    if ( inited < 0 )
      return RtlNtStatusToDosError(inited);
    Buffer = v9.Buffer;
  }
  v8 = (const void **)&v9;
  if ( !Buffer )
    v8 = 0LL;
  return sub_14002A840(a1, a2, v8);
}
