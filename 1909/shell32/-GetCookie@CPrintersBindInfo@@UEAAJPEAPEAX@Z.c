/*
 * XREFs of ?GetCookie@CPrintersBindInfo@@UEAAJPEAPEAX@Z @ 0x1801BA920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPrintersBindInfo::GetCookie(CPrintersBindInfo *this, void **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = (void *)*((_QWORD *)this + 3);
    return 0LL;
  }
  return result;
}
