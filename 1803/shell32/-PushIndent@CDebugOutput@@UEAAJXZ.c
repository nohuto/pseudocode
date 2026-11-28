/*
 * XREFs of ?PushIndent@CDebugOutput@@UEAAJXZ @ 0x180183E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::PushIndent(CDebugOutput *this)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *((_DWORD *)this + 3) < 0x103u )
  {
    result = 0LL;
    *((_WORD *)this + (*((_DWORD *)this + 3))++ + 8) = 32;
    *((_WORD *)this + *((int *)this + 3) + 8) = 0;
  }
  return result;
}
