/*
 * XREFs of sub_180448474 @ 0x180448474
 * Callers:
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180448474(__int64 a1)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  DWORD v5; // ebx

  v2 = 2555907;
  v3 = *(const WCHAR **)(a1 + 240);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    v5 = FileAttributesW;
    if ( FileAttributesW != -1
      && (FileAttributesW & 7) != 0
      && SetFileAttributesW(*(LPCWSTR *)(a1 + 240), FileAttributesW & 0xFFFFFFF8) )
    {
      *(_DWORD *)(a1 + 784) = v5;
      return 2555908;
    }
  }
  return v2;
}
