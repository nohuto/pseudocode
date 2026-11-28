/*
 * XREFs of sub_18008B768 @ 0x18008B768
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18008B7D8 @ 0x18008B7D8 (sub_18008B7D8.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1801036C0 @ 0x1801036C0 (sub_1801036C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008B768(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (sub_18008B7D8(a1) & 0x22) == 0 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    v6 = sub_180055870(*(unsigned __int16 **)(a1 + 720), &ppidl->mkid.cb, 0);
    if ( v6 && *v6 && (int)sub_1800A91C4(v6, &pv) >= 0 )
    {
      v4 = sub_1801036C0(a1, pv, 1073741853LL);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
