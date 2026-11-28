/*
 * XREFs of sub_1800CD5C8 @ 0x1800CD5C8
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 * Callees:
 *     sub_1800CD668 @ 0x1800CD668 (sub_1800CD668.c)
 */

__int64 sub_1800CD5C8()
{
  HKEY v0; // rax
  unsigned int v1; // esi
  HKEY v2; // rdi
  __int32 v3; // ebx

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)2);
  v1 = 0;
  v2 = v0;
  if ( !v0 || (v3 = sub_1800CD668(v0, L"Max Cached Icons", 500LL), RegCloseKey(v2), v3 < 100) )
    v3 = 100;
  if ( v3 > 0xFFFF )
    v3 = 0xFFFF;
  LOBYTE(v1) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), v3) != v3;
  return v1;
}
