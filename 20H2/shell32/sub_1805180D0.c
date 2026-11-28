/*
 * XREFs of sub_1805180D0 @ 0x1805180D0
 * Callers:
 *     sub_1800055C0 @ 0x1800055C0 (sub_1800055C0.c)
 *     sub_180518184 @ 0x180518184 (sub_180518184.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_1804620C4 @ 0x1804620C4 (sub_1804620C4.c)
 */

__int64 __fastcall sub_1805180D0(LPCWCH lpString1, _DWORD *a2)
{
  HRESULT v4; // ebx
  void *ppv[3]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  sub_18001D3AC((__int64 *)ppv);
  v4 = SHCreateItemInKnownFolder(&stru_1805FA520, 0x4000u, lpString1, &stru_1805F4700, ppv);
  if ( v4 >= 0 )
  {
    *a2 = sub_1804620C4((__int64)ppv[0]);
    if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
      v4 = -2147023728;
    else
      v4 = 0;
  }
  sub_18001D3AC((__int64 *)ppv);
  return (unsigned int)v4;
}
