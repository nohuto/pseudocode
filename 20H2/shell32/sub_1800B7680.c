/*
 * XREFs of sub_1800B7680 @ 0x1800B7680
 * Callers:
 *     sub_1800B7520 @ 0x1800B7520 (sub_1800B7520.c)
 *     sub_1800B761C @ 0x1800B761C (sub_1800B761C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800B7680(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax
  HWND Parent; // rax
  HWND v5; // rbx
  WCHAR ClassName[200]; // [rsp+20h] [rbp-1A8h] BYREF

  if ( *(_QWORD *)(a1 + 24) && (*(_BYTE *)(a1 + 120) & 2) != 0 )
  {
    v2 = *(HWND *)(a1 + 16);
    while ( 1 )
    {
      Parent = GetParent(v2);
      v5 = Parent;
      if ( !Parent )
        break;
      GetClassNameW(Parent, ClassName, 200);
      v3 = StrCmpW(ClassName, L"BaseBar");
      v2 = v5;
      if ( !v3 )
      {
        SetWindowTheme(v5, *(LPCWSTR *)(a1 + 24), 0LL);
        *(_QWORD *)(a1 + 112) = v5;
        return;
      }
    }
  }
}
