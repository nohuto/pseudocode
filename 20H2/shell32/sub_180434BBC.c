/*
 * XREFs of sub_180434BBC @ 0x180434BBC
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 * Callees:
 *     sub_18001DAA4 @ 0x18001DAA4 (sub_18001DAA4.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18002EC44 @ 0x18002EC44 (sub_18002EC44.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180434BBC(IUnknown *punk)
{
  bool v2; // di
  HRESULT v3; // eax
  __int64 v4; // r8
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  IID v7; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v3 = SHGetItemFromObject(punk, &stru_1805F46A0, &ppv);
  if ( v3 >= 0 )
  {
    if ( (int)sub_18002EC44((__int64)ppv, &v7, v4) >= 0 )
      v2 = sub_18001DAA4((__int64)ppv);
  }
  else
  {
    sub_1801E13B8((int)retaddr, 356, (int)"shell\\shell32\\fsdrptgt.cpp", v3);
  }
  sub_18001DEC0((__int64 *)&ppv);
  return v2;
}
