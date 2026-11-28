/*
 * XREFs of sub_1803F1624 @ 0x1803F1624
 * Callers:
 *     sub_1800CD6D0 @ 0x1800CD6D0 (sub_1800CD6D0.c)
 *     sub_1803F14FC @ 0x1803F14FC (sub_1803F14FC.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803F03C8 @ 0x1803F03C8 (sub_1803F03C8.c)
 *     sub_1803F15AC @ 0x1803F15AC (sub_1803F15AC.c)
 */

bool __fastcall sub_1803F1624(int a1)
{
  int v1; // edi
  char *v2; // rbx
  __int64 v3; // rsi
  float v4; // xmm6_4
  const WCHAR *v5; // r8
  int v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (char *)&unk_1805D85E8;
  v3 = 0LL;
  while ( *(_DWORD *)v2 != a1 )
  {
    v3 = (unsigned int)(v3 + 1);
    v2 += 24;
    if ( (_DWORD)v3 )
      return v1 == 1;
  }
  v4 = *((float *)v2 + 1);
  if ( v2[12]
    && (v5 = (const WCHAR *)*((_QWORD *)v2 + 2)) != 0LL
    && !byte_1806DB9F0[v3]
    && sub_180068D9C(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", v5, &v7) >= 0
    && v7 )
  {
    v1 = !sub_1803F03C8((float)v7 / 1000.0, v4, *((_DWORD *)v2 + 2)) + 1;
  }
  else
  {
    byte_1806DB9F0[v3] = 1;
  }
  if ( !v1 )
    v1 = 2 - sub_1803F15AC(v4, *((_DWORD *)v2 + 2));
  return v1 == 1;
}
