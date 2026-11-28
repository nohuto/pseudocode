/*
 * XREFs of sub_18036981C @ 0x18036981C
 * Callers:
 *     sub_1803685A0 @ 0x1803685A0 (sub_1803685A0.c)
 *     sub_1803685C0 @ 0x1803685C0 (sub_1803685C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18036716C @ 0x18036716C (sub_18036716C.c)
 *     sub_1803699C8 @ 0x1803699C8 (sub_1803699C8.c)
 *     sub_180369AA8 @ 0x180369AA8 (sub_180369AA8.c)
 */

__int64 __fastcall sub_18036981C(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v8; // ebx
  PWSTR ppszOut; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = sub_180369AA8(a1, a2, &rpkey, &pv);
  if ( v8 >= 0 )
  {
    v8 = sub_1803699C8(a1, a2, &unk_18064FBE0, &propvar);
    if ( v8 >= 0 )
    {
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        v8 = sub_18036716C((__int64)pv, (__int64)ppszOut, a3, a4);
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
