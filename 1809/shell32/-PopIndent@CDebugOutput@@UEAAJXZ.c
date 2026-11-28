/*
 * XREFs of ?PopIndent@CDebugOutput@@UEAAJXZ @ 0x1801C8AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::PopIndent(CDebugOutput *this)
{
  __int64 v1; // r8
  __int64 result; // rax

  v1 = *((int *)this + 3);
  result = 2147500037LL;
  if ( (int)v1 > 0 )
  {
    result = 0LL;
    *((_DWORD *)this + 3) = v1 - 1;
    *((_WORD *)this + v1 + 7) = 0;
  }
  return result;
}
