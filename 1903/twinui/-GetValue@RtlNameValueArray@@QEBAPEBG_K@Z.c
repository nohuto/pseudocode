/*
 * XREFs of ?GetValue@RtlNameValueArray@@QEBAPEBG_K@Z @ 0x180446BC0
 * Callers:
 *     PiiFilterExecute @ 0x180446D3C (PiiFilterExecute.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall RtlNameValueArray::GetValue(RtlNameValueArray *this, unsigned __int64 Index)
{
  char *v2; // rax
  unsigned __int64 v3; // rax
  char *Buffer; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = 0LL;
  if ( Index < this->Array.Array.Count )
  {
    v3 = this->Array.Array.ItemSize * Index;
    if ( !is_mul_ok(this->Array.Array.ItemSize, Index)
      || (Buffer = (char *)this->Array.Array.Buffer, v2 = &Buffer[v3], v2 < Buffer) )
    {
      v2 = 0LL;
    }
  }
  v5 = *(_QWORD *)v2;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  return (const wchar_t *)(v5 + 2 * (v6 + 1));
}
