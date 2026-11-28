/*
 * XREFs of ?do_hash@?$collate@_W@std@@MEBAJPEB_W0@Z @ 0x180188910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate<wchar_t>::do_hash(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  unsigned __int8 *v5; // r9
  unsigned __int64 v6; // rax

  result = 0xCBF29CE484222325uLL;
  v4 = 2 * ((__int64)(a3 - a2) >> 1);
  v5 = (unsigned __int8 *)a2;
  if ( a2 > v4 + a2 )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      v6 = *v5++ ^ (unsigned __int64)result;
      result = 0x100000001B3LL * v6;
    }
    while ( &v5[-a2] != (unsigned __int8 *)v4 );
  }
  return result;
}
