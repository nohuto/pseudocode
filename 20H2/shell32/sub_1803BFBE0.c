/*
 * XREFs of sub_1803BFBE0 @ 0x1803BFBE0
 * Callers:
 *     sub_1803C038C @ 0x1803C038C (sub_1803C038C.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall sub_1803BFBE0(__int64 a1)
{
  ULONG v2; // ecx

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 8);
    if ( v2 )
      SHChangeNotifyDeregister(v2);
    CoTaskMemFree(*(LPVOID *)a1);
  }
  return 1LL;
}
