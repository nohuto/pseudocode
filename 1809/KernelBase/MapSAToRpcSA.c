/*
 * XREFs of MapSAToRpcSA @ 0x18000FCD8
 * Callers:
 *     RegSaveKeyExW @ 0x180008090 (RegSaveKeyExW.c)
 *     RegCreateKeyExInternalA @ 0x18000F4F0 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegSaveKeyExA @ 0x1800D83C0 (RegSaveKeyExA.c)
 * Callees:
 *     MapSDToRpcSD @ 0x18000FD28 (MapSDToRpcSD.c)
 */

__int64 __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  unsigned int v5; // edx

  *(_QWORD *)(a2 + 8) = 0LL;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    v5 = MapSDToRpcSD(v4);
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 0;
    v5 = 0;
  }
  if ( !v5 )
  {
    *(_DWORD *)a2 = *(_DWORD *)a1;
    *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  }
  return v5;
}
