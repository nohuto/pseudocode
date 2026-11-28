/*
 * XREFs of sub_1800BB400 @ 0x1800BB400
 * Callers:
 *     sub_180032040 @ 0x180032040 (sub_180032040.c)
 *     sub_180033010 @ 0x180033010 (sub_180033010.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BB400(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  HKEY v5; // rcx
  void *v6; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(void **)(a1 + 48);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v5 = *(HKEY *)(a1 + 72);
  if ( v5 )
  {
    RegCloseKey(v5);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v6 = *(void **)(a1 + 120);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  *(_DWORD *)(a1 + 56) = 0;
  return 0LL;
}
