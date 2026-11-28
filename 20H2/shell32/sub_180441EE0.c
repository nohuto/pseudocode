/*
 * XREFs of sub_180441EE0 @ 0x180441EE0
 * Callers:
 *     sub_180441E44 @ 0x180441E44 (sub_180441E44.c)
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 *     sub_180449E9C @ 0x180449E9C (sub_180449E9C.c)
 *     sub_18044B170 @ 0x18044B170 (sub_18044B170.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180441EE0(LPCWSTR lpFileName)
{
  char v1; // bl
  int v3; // esi
  DWORD v4; // edi

  v1 = 0;
  v3 = 0;
  v4 = 10;
  do
  {
    if ( v1 )
      break;
    if ( DeleteFileW(lpFileName) )
    {
      v1 = 1;
    }
    else
    {
      v1 = 0;
      Sleep(v4);
      v4 *= 10;
    }
    ++v3;
  }
  while ( v3 < 3 );
  return v1;
}
