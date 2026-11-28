/*
 * XREFs of sub_1801E590C @ 0x1801E590C
 * Callers:
 *     sub_1801EBF0C @ 0x1801EBF0C (sub_1801EBF0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

void __fastcall sub_1801E590C(__int64 a1)
{
  int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_1801DF844(LastError);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
