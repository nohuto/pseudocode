/*
 * XREFs of DWORDToBigEndian @ 0x18007CE10
 * Callers:
 *     SHA256Final @ 0x18007C020 (SHA256Final.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DWORDToBigEndian(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned int v4; // eax
  __int64 result; // rax

  if ( (_DWORD)a3 )
  {
    v3 = a2 - a1;
    a3 = (unsigned int)a3;
    do
    {
      v4 = *(_DWORD *)(v3 + a1);
      a1 += 4LL;
      result = _byteswap_ulong(v4);
      *(_DWORD *)(a1 - 4) = result;
      --a3;
    }
    while ( a3 );
  }
  return result;
}
