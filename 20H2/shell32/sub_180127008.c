/*
 * XREFs of sub_180127008 @ 0x180127008
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C0B8C @ 0x1800C0B8C (sub_1800C0B8C.c)
 *     sub_1800C1D08 @ 0x1800C1D08 (sub_1800C1D08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803F108C @ 0x1803F108C (sub_1803F108C.c)
 *     sub_1803F1180 @ 0x1803F1180 (sub_1803F1180.c)
 *     sub_1803F153C @ 0x1803F153C (sub_1803F153C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180127008()
{
  bool v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  int v5; // edx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)sub_1800C1D08(v1, &string) >= 0 )
    v0 = string != 0LL;
  WindowsDeleteString(string);
  if ( v0 && ((unsigned __int8)sub_1803F153C() || sub_1800C0B8C(v3)) )
  {
    v4 = sub_1803F1180();
    if ( v4 < 0 )
    {
      v5 = 557;
LABEL_8:
      sub_18006CA9C(
        (int)retaddr,
        v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  else if ( sub_1800C0B8C(v2) )
  {
    v4 = sub_1803F108C();
    if ( v4 < 0 )
    {
      v5 = 561;
      goto LABEL_8;
    }
  }
  return 0LL;
}
