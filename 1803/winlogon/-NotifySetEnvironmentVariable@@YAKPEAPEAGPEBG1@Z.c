/*
 * XREFs of ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140049034
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140040DC0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x1400490A8 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 */

ULONG __fastcall NotifySetEnvironmentVariable(unsigned __int16 **a1, const unsigned __int16 *a2, PCWSTR SourceString)
{
  PWCH Buffer; // rax
  int inited; // eax
  struct _UNICODE_STRING *v8; // r8
  _UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF

  Buffer = 0LL;
  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  if ( SourceString && *SourceString )
  {
    inited = RtlInitUnicodeStringEx(&v9, SourceString);
    if ( inited < 0 )
      return RtlNtStatusToDosError(inited);
    Buffer = v9.Buffer;
  }
  v8 = &v9;
  if ( !Buffer )
    v8 = 0LL;
  return NotifySetEnvironmentVariableUnicode(a1, a2, v8);
}
