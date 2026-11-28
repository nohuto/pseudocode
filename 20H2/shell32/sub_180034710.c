/*
 * XREFs of sub_180034710 @ 0x180034710
 * Callers:
 *     sub_18005A818 @ 0x18005A818 (sub_18005A818.c)
 *     sub_1804DF964 @ 0x1804DF964 (sub_1804DF964.c)
 * Callees:
 *     sub_1800348C0 @ 0x1800348C0 (sub_1800348C0.c)
 *     sub_18003533C @ 0x18003533C (sub_18003533C.c)
 *     sub_1800353A8 @ 0x1800353A8 (sub_1800353A8.c)
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_1800C5000 @ 0x1800C5000 (sub_1800C5000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E1D10 @ 0x1804E1D10 (sub_1804E1D10.c)
 */

__int64 __fastcall sub_180034710(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  int v9; // edi
  __int64 v10; // rcx
  int v11; // r8d
  HDC DC; // rbx
  HWND DesktopWindow; // rax
  const WCHAR *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  *a5 = 0LL;
  v9 = sub_18003FECC();
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = sub_1800353A8((int)a1 + 472, a2, a3, a4, pszPath);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = -2147024894;
  if ( !PathFileExistsW(pszPath) )
    return (unsigned int)v9;
  if ( !*(_BYTE *)(a1 + 60)
    || (v15 = (const WCHAR *)sub_1800932F8(), PathFileExistsW(v15)) && (unsigned __int8)sub_1800C5000(a1, pszPath) )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( !v10 )
    {
      v9 = -2147467259;
      goto LABEL_8;
    }
    if ( !(unsigned __int8)sub_18003533C(v10, a2, a3, a4) )
    {
      v16 = *(_QWORD *)(a1 + 64);
      LOBYTE(v11) = 1;
      v9 = sub_180092D20(v16, (unsigned int)pszPath, v11, 0, 1);
      if ( v9 < 0 )
        goto LABEL_8;
      *(_DWORD *)(v16 + 624) = a4;
    }
    DC = GetDC(0LL);
    v9 = sub_1800348C0(*(_QWORD *)(a1 + 64), (_DWORD)DC, a2, a3, 1, (__int64)a5, 0LL);
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
LABEL_8:
  *(_BYTE *)(a1 + 60) = 0;
  if ( v9 < 0 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 624) = 4;
      sub_18006C5C0();
      sub_1804E1D10(a1);
    }
  }
  return (unsigned int)v9;
}
