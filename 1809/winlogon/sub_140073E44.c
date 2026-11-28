/*
 * XREFs of sub_140073E44 @ 0x140073E44
 * Callers:
 *     sub_14005ECB8 @ 0x14005ECB8 (sub_14005ECB8.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_140073E44(__int64 a1)
{
  LSTATUS result; // eax

  if ( *(_DWORD *)a1 )
  {
    result = RegCloseKey(*(HKEY *)(a1 + 8));
    *(_DWORD *)a1 = 0;
  }
  return result;
}
