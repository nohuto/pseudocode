/*
 * XREFs of SHHandleUpdateImage @ 0x180281560
 * Callers:
 *     sub_18004BD64 @ 0x18004BD64 (sub_18004BD64.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_180552070 @ 0x180552070 (sub_180552070.c)
 * Callees:
 *     sub_18003435C @ 0x18003435C (sub_18003435C.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C67C8 @ 0x1801C67C8 (sub_1801C67C8.c)
 */

int __stdcall SHHandleUpdateImage(LPCITEMIDLIST pidlExtra)
{
  int v3; // esi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !pidlExtra )
    return -1;
  if ( *(_DWORD *)pidlExtra[4].mkid.abID == GetCurrentProcessId() )
    return *(_DWORD *)&pidlExtra[2].mkid.cb;
  v3 = -1;
  sub_18004D410(&pv, (char *)&pidlExtra[6], 0xFFFFFFFFFFFFFFFFuLL);
  if ( pv )
  {
    v3 = sub_18003435C((__int64)pv, *(_DWORD *)pidlExtra->mkid.abID, *(_DWORD *)((char *)&pidlExtra[3].mkid.cb + 1));
    CoTaskMemFree(pv);
  }
  else
  {
    sub_1801C67C8(
      (int)retaddr,
      7371,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      0x8007000E);
  }
  return v3;
}
