/*
 * XREFs of sub_1800FECD8 @ 0x1800FECD8
 * Callers:
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FEA10 @ 0x1800FEA10 (sub_1800FEA10.c)
 * Callees:
 *     sub_1800B005C @ 0x1800B005C (sub_1800B005C.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1800FECD8(__int64 a1)
{
  WCHAR *v2; // rax
  int v3; // edi
  WCHAR *v4; // rsi
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v6; // rdx
  WCHAR *v7; // rax
  int v8; // r8d
  int v9; // ecx
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(v2) = DirectUI::Element::IsDestroyed((DirectUI::Element *)a1);
  if ( !(_BYTE)v2 && (*(_BYTE *)(a1 + 300) & 8) != 0 )
  {
    v3 = GetWindowTextLengthW(*(HWND *)(a1 + 208)) + 1;
    v2 = (WCHAR *)sub_1800B005C(2LL * v3);
    v4 = v2;
    if ( v2 )
    {
      GetWindowTextW(*(HWND *)(a1 + 208), v2, v3);
      ContentString = DirectUI::Element::GetContentString((DirectUI::Element *)a1, &v11);
      v6 = &pszStart;
      if ( ContentString )
        v6 = ContentString;
      v7 = v4;
      do
      {
        v8 = *(WCHAR *)((char *)v7 + (char *)v6 - (char *)v4);
        v9 = *v7 - v8;
        if ( v9 )
          break;
        ++v7;
      }
      while ( v8 );
      if ( v9 )
        SetWindowTextW(*(HWND *)(a1 + 208), v6);
      DirectUI::Value::Release(v11);
      LOBYTE(v2) = sub_1800BB90C(v4);
    }
  }
  return (char)v2;
}
