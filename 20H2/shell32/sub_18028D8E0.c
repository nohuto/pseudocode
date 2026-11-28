/*
 * XREFs of sub_18028D8E0 @ 0x18028D8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028D8E0(__int64 a1, const WCHAR *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  IStream *ppstm; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  ppstm = 0LL;
  sub_18001DEC0((__int64 *)&ppstm);
  v3 = SHCreateStreamOnFileEx(a2, 0, 0, 0, 0LL, &ppstm);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_1803F04AC(ppstm, 0LL, 0LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 878;
  }
  else
  {
    v5 = 877;
  }
  sub_18006CA9C(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v3);
LABEL_7:
  sub_18001DEC0((__int64 *)&ppstm);
  return v4;
}
