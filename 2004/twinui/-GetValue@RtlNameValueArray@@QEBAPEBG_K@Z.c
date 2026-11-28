/*
 * XREFs of ?GetValue@RtlNameValueArray@@QEBAPEBG_K@Z @ 0x180411B38
 * Callers:
 *     PiiFilterExecute @ 0x180411CB4 (PiiFilterExecute.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall RtlNameValueArray::GetValue(RtlNameValueArray *this, unsigned __int64 a2)
{
  __int64 *v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = 0LL;
  if ( a2 < *((_QWORD *)this + 2) )
  {
    v3 = *((_QWORD *)this + 1) * a2;
    if ( !is_mul_ok(*((_QWORD *)this + 1), a2)
      || (v4 = *((_QWORD *)this + 5), v2 = (__int64 *)(v4 + v3), (unsigned __int64)v2 < v4) )
    {
      v2 = 0LL;
    }
  }
  v5 = *v2;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  return (const unsigned __int16 *)(v5 + 2 * (v6 + 1));
}
