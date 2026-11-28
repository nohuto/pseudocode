/*
 * XREFs of sub_1802FA3D4 @ 0x1802FA3D4
 * Callers:
 *     sub_1802F7EC0 @ 0x1802F7EC0 (sub_1802F7EC0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 */

__int64 __fastcall sub_1802FA3D4(__int64 a1)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  const wchar_t *v4; // rsi
  __int64 v5; // rbp
  const wchar_t *v6; // r9
  WCHAR *v7; // rsi
  int v8; // eax
  IStream *v9; // rax
  int v11; // [rsp+28h] [rbp-90h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-78h] BYREF

  v2 = sub_1802FA544(a1);
  if ( v2 >= 0 && !*(_QWORD *)(a1 + 720) )
  {
    api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 680, v13, 39LL);
    v4 = *(const wchar_t **)(a1 + 2824);
    if ( !v4 )
    {
      v4 = L"<ControlPanelNavPane ModuleID=\"ControlPanelNavPaneModule\" layoutpos=\"left\" />";
      if ( !*(_DWORD *)(a1 + 2848) )
        v4 = &pszStart;
    }
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    lpString[0] = 0LL;
    v2 = sub_1800A6EE0(v3, 1u, v5 + 199, lpString);
    if ( v2 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 712);
      v6 = v4;
      v7 = (WCHAR *)lpString[0];
      v2 = sub_180056860(
             (char *)lpString[0],
             v5 + 199,
             (const char *)L"<duixml><Element resid=\"FolderLayout\" layout=\"borderlayout()\" >%s<XElementModule ModuleID"
                            "=\"%s\" ResourceID=\"%d\" layoutpos=\"client\" /></Element></duixml>",
             v6,
             v13,
             v11);
      if ( v2 >= 0 )
      {
        v8 = lstrlenW(v7);
        v9 = SHCreateMemStream((const BYTE *)v7, 2 * v8 + 2);
        *(_QWORD *)(a1 + 720) = v9;
        v2 = v9 == 0LL ? 0x8007000E : 0;
      }
      CoTaskMemFree(v7);
    }
  }
  return (unsigned int)v2;
}
