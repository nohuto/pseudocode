/*
 * XREFs of sub_18023D570 @ 0x18023D570
 * Callers:
 *     sub_18023D65C @ 0x18023D65C (sub_18023D65C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021C7A4 @ 0x18021C7A4 (sub_18021C7A4.c)
 */

__int64 __fastcall sub_18023D570(__int64 a1, HWND a2, int a3)
{
  unsigned int v6; // ebx
  const wchar_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  WCHAR Buffer[264]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR v12[520]; // [rsp+240h] [rbp-438h] BYREF

  v6 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0 )
  {
    v7 = L"AsUser";
    if ( !a3 )
      v7 = &pszStart;
    if ( (int)sub_180056860((char *)v12, 520LL, (const char *)L"%s,Control_RunDLL%s %s", Buffer, v7, a1) >= 0 )
      return (unsigned int)sub_18021C7A4(a2, v12, v8, v9, a3);
  }
  return v6;
}
