/*
 * XREFs of sub_180033138 @ 0x180033138
 * Callers:
 *     sub_180033010 @ 0x180033010 (sub_180033010.c)
 *     sub_18049977C @ 0x18049977C (sub_18049977C.c)
 *     sub_18049994C @ 0x18049994C (sub_18049994C.c)
 * Callees:
 *     sub_1800331D0 @ 0x1800331D0 (sub_1800331D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B8F7C @ 0x1802B8F7C (sub_1802B8F7C.c)
 *     sub_180499BE0 @ 0x180499BE0 (sub_180499BE0.c)
 */

__int64 __fastcall sub_180033138(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 4;
  if ( RegQueryValueExW(*(HKEY *)(a1 + 72), L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v7, &v6) )
  {
    v4 = sub_180499BE0(a1);
    v5 = sub_1802B8F7C(v4);
    v2 = (unsigned int)sub_1800331D0(a1, (unsigned int)(v5 >> 20), L"MaxCapacity");
  }
  else
  {
    v2 = v7;
  }
  *(_QWORD *)(a1 + 88) = v2 << 20;
  *(_DWORD *)(a1 + 80) = sub_1800331D0(a1, 0LL, L"NukeOnDelete");
  return 1LL;
}
