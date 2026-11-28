/*
 * XREFs of ?GetErrorLocation@CBadgeXMLParser@@UEAAJPEAI0@Z @ 0x18021A910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::GetErrorLocation(CBadgeXMLParser *this, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // ecx

  result = 0LL;
  if ( !a2 || !a3 )
    result = 2147942487LL;
  v5 = *((_DWORD *)this + 8);
  if ( v5 == -1 || *((_DWORD *)this + 9) == -1 )
    result = 2147500037LL;
  if ( a2 )
  {
    if ( v5 <= 0 )
      v5 = 0;
    *a2 = v5;
  }
  if ( a3 )
  {
    v6 = *((_DWORD *)this + 9);
    if ( v6 <= 0 )
      v6 = 0;
    *a3 = v6;
  }
  return result;
}
