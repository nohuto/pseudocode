/*
 * XREFs of sub_18001E700 @ 0x18001E700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001E8A0 @ 0x18001E8A0 (sub_18001E8A0.c)
 *     sub_18001E968 @ 0x18001E968 (sub_18001E968.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001E700(__int64 a1, BOOL *a2)
{
  BOOL v3; // ebx
  int v4; // edi
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v4 = sub_1800C0F5C(a1, L"Regkey", &pv);
  if ( v4 >= 0 )
  {
    if ( (unsigned __int8)sub_18001E8A0((PCNZWCH)pv) )
      v3 = ((__int64 (__fastcall *)())sub_18001E968)() != 0;
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)v4;
}
