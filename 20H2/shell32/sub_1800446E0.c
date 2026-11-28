/*
 * XREFs of sub_1800446E0 @ 0x1800446E0
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_1800C5D10 @ 0x1800C5D10 (sub_1800C5D10.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800300D4 @ 0x1800300D4 (sub_1800300D4.c)
 *     sub_180044360 @ 0x180044360 (sub_180044360.c)
 *     sub_1800448C4 @ 0x1800448C4 (sub_1800448C4.c)
 *     sub_180044924 @ 0x180044924 (sub_180044924.c)
 *     sub_180044944 @ 0x180044944 (sub_180044944.c)
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 *     sub_180044EC8 @ 0x180044EC8 (sub_180044EC8.c)
 *     sub_18007791C @ 0x18007791C (sub_18007791C.c)
 *     sub_18007A4A0 @ 0x18007A4A0 (sub_18007A4A0.c)
 *     sub_1800BB8B8 @ 0x1800BB8B8 (sub_1800BB8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D26C @ 0x18011D26C (sub_18011D26C.c)
 *     sub_1801E1200 @ 0x1801E1200 (sub_1801E1200.c)
 *     sub_180269394 @ 0x180269394 (sub_180269394.c)
 *     SHExecuteErrorMessageBox @ 0x1802ACA10 (SHExecuteErrorMessageBox.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800446E0(IUnknown *punkSite)
{
  IBindCtx *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // edi
  signed int v8; // edi
  struct IUnknownVtbl *v9; // rcx
  int v11; // eax
  const WCHAR *v12; // rsi
  const WCHAR *lpVtbl; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v15; // rsi
  __int64 v16; // rcx
  struct IUnknownVtbl *v17; // rcx
  struct IUnknownVtbl *v18; // rcx
  struct IUnknownVtbl *v19; // r14
  struct IUnknownVtbl *v20; // rsi
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  void *v24; // [rsp+38h] [rbp-18h] BYREF

  v24 = 0LL;
  if ( !(unsigned int)sub_180044EC8() )
  {
    sub_18001D3AC((__int64 *)&v24);
    sub_180044360(v3, v2, &v24);
  }
  if ( (int)sub_1800449E8(punkSite, HIDWORD(punkSite[23].lpVtbl)) >= 1 && (int)sub_180044944(punkSite) >= 1 )
  {
    v23 = 0LL;
    if ( HIDWORD(punkSite[23].lpVtbl) )
    {
      sub_18001DEC0(&v23);
      v11 = sub_1801E1200(punkSite, &v23);
    }
    else
    {
      if ( !punkSite[10].lpVtbl
        || !HIDWORD(punkSite[24].lpVtbl)
        && ((__int64)punkSite[11].lpVtbl & 0x18000) == 0
        && LODWORD(punkSite[25].lpVtbl) )
      {
        sub_18001DEC0(&v23);
        v4 = sub_18007791C(punkSite, &v23);
        v5 = punkSite;
        if ( v4 < 0 )
        {
          v6 = sub_1800300D4(punkSite);
          goto LABEL_12;
        }
LABEL_11:
        v6 = sub_18007A4A0(v5);
LABEL_12:
        v7 = v6;
LABEL_13:
        sub_180044924(punkSite, v7);
        sub_18001DEC0(&v23);
        goto LABEL_14;
      }
      v7 = sub_1800300D4(punkSite);
      if ( v7 != -2147023741 || HIDWORD(punkSite[23].lpVtbl) )
        goto LABEL_13;
      v12 = &pszStart;
      lpVtbl = &pszStart;
      if ( punkSite[31].lpVtbl )
        lpVtbl = (const WCHAR *)punkSite[31].lpVtbl;
      if ( !(unsigned int)sub_1800BB8B8(lpVtbl) )
        goto LABEL_13;
      if ( punkSite[31].lpVtbl )
        v12 = (const WCHAR *)punkSite[31].lpVtbl;
      ExtensionW = PathFindExtensionW(v12);
      v15 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v15) )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( v15[v16] );
        v15 += v16 + 1;
        if ( !*v15 )
          goto LABEL_13;
      }
      v17 = punkSite[13].lpVtbl;
      if ( v17 )
      {
        if ( !StrCmpICW((LPCWSTR)v17, L"open") )
          goto LABEL_13;
      }
      sub_18001DEC0(&v23);
      v11 = sub_18007791C(punkSite, &v23);
    }
    v7 = v11;
    if ( v11 < 0 )
      goto LABEL_13;
    v5 = punkSite;
    goto LABEL_11;
  }
LABEL_14:
  LODWORD(punkSite[26].lpVtbl) = 1;
  v8 = sub_1800448C4(punkSite, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && ((__int64)punkSite[23].lpVtbl & 0x400) == 0 )
    {
      v18 = punkSite[17].lpVtbl;
      if ( !v18 || IsWindow((HWND)v18) )
      {
        if ( (unsigned __int8)sub_18011D26C() )
        {
          v19 = punkSite[31].lpVtbl;
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          v20 = punkSite[17].lpVtbl;
          if ( BYTE4(punkSite[26].lpVtbl) || (v21 = sub_180269394(punkSite), v22 = 0LL, !v21) )
            v22 = 1LL;
          SHExecuteErrorMessageBox(v22, v20, (unsigned int)v8, 0LL, v19);
        }
        BYTE5(punkSite[26].lpVtbl) = 1;
      }
    }
  }
  v9 = punkSite[27].lpVtbl;
  if ( v9 )
    SetEvent(v9);
  return sub_18001D3AC((__int64 *)&v24);
}
