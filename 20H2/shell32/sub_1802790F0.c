/*
 * XREFs of sub_1802790F0 @ 0x1802790F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800F4AB0 @ 0x1800F4AB0 (sub_1800F4AB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802790F0(__int64 a1, IUnknown *a2, int a3)
{
  int v5; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
      *(_DWORD *)(a1 + 564) |= 0x200u;
    v5 = sub_1800F4AB0(a1 - 16, ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
