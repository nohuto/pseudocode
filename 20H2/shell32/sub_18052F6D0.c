/*
 * XREFs of sub_18052F6D0 @ 0x18052F6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_180530348 @ 0x180530348 (sub_180530348.c)
 *     sub_180530394 @ 0x180530394 (sub_180530394.c)
 */

__int64 __fastcall sub_18052F6D0(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  int v4; // edi
  const WCHAR *v5; // r8

  v4 = sub_180530394();
  if ( v4 >= 0 )
  {
    *(_DWORD *)(v3 + 116) = v2;
    sub_1800A6FD0((volatile __int64 *)(v3 + 120), v5);
    sub_180530348(a1);
  }
  return (unsigned int)v4;
}
