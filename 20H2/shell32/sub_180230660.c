/*
 * XREFs of sub_180230660 @ 0x180230660
 * Callers:
 *     sub_18022EEA0 @ 0x18022EEA0 (sub_18022EEA0.c)
 *     pfn @ 0x180322080 (pfn.c)
 *     sub_180457C70 @ 0x180457C70 (sub_180457C70.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180231EE0 @ 0x180231EE0 (sub_180231EE0.c)
 */

__int64 __fastcall sub_180230660(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  v7 = SHGetIDListFromObject(a2, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = sub_180231EE0(a1, ppidl, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
