/*
 * XREFs of ?PushIndent@CDebugOutput@@UEAAJXZ @ 0x1801EE090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::PushIndent(CDebugOutput *this)
{
  __int64 result; // rax
  __int64 v2; // r8

  result = 2147500037LL;
  if ( *((_DWORD *)this + 3) < 0x103u )
  {
    result = 0LL;
    *((_WORD *)this + *((int *)this + 3) + 8) = 32;
    v2 = *((int *)this + 3);
    *((_DWORD *)this + 3) = v2 + 1;
    *((_WORD *)this + v2 + 9) = 0;
  }
  return result;
}
