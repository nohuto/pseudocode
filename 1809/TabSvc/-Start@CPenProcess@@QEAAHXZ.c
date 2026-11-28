/*
 * XREFs of ?Start@CPenProcess@@QEAAHXZ @ 0x18001EFE0
 * Callers:
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x18001EEF4 (-Restart@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004630 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Start(void **this, __int64 a2, int a3)
{
  __int64 result; // rax

  result = CPenProcess::CreateProcessW((CPenProcess *)this, this[138], a3);
  if ( (_DWORD)result )
  {
    result = 1LL;
    *((_DWORD *)this + 270) = 1;
  }
  return result;
}
