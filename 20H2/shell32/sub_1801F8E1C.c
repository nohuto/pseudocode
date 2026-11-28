/*
 * XREFs of sub_1801F8E1C @ 0x1801F8E1C
 * Callers:
 *     sub_1801F5C9C @ 0x1801F5C9C (sub_1801F5C9C.c)
 * Callees:
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE6C0 @ 0x1801DE6C0 (sub_1801DE6C0.c)
 *     sub_1801F1494 @ 0x1801F1494 (sub_1801F1494.c)
 *     sub_1801FC62C @ 0x1801FC62C (sub_1801FC62C.c)
 *     sub_1804330A8 @ 0x1804330A8 (sub_1804330A8.c)
 */

__int64 __fastcall sub_1801F8E1C(IUnknown *punkSite, int a2)
{
  _DWORD *v3; // rcx
  int v4; // esi
  unsigned int v5; // eax
  __int64 v6; // rbx
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v8; // rdx
  const WCHAR *v9; // rcx
  DWORD MessagePos; // eax
  HMENU PopupMenu; // rbx
  IUnknown *v12; // rdx
  int v13; // eax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v17[27]; // [rsp+54h] [rbp-ACh] BYREF
  CHAR pszDst[64]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = &unk_1805D3520;
  v4 = -2147467259;
  v5 = 0;
  while ( *v3 != a2 )
  {
    ++v5;
    v3 += 4;
    if ( v5 >= 8 )
      return (unsigned int)v4;
  }
  v6 = 16LL * (int)v5;
  if ( *(_DWORD *)((char *)&unk_1805D3520 + v6 + 4) == 1 )
  {
    lpVtbl = punkSite[77].lpVtbl;
    v8 = punkSite[78].lpVtbl;
    if ( lpVtbl )
    {
LABEL_13:
      v4 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, IUnknown **))lpVtbl->QueryInterface
            + 8))(
             lpVtbl,
             v8,
             &stru_1805F4A18,
             &punk);
      goto LABEL_14;
    }
LABEL_12:
    lpVtbl = punkSite[67].lpVtbl;
    goto LABEL_13;
  }
  v4 = sub_1804330A8(punkSite);
  if ( v4 >= 0 )
    goto LABEL_16;
  if ( *(_DWORD *)((char *)&unk_1805D3520 + v6 + 4) == 2
    && !(unsigned int)sub_180087D54((__int64)punkSite[152].lpVtbl, 1LL) )
  {
    v8 = punkSite[78].lpVtbl;
    goto LABEL_12;
  }
LABEL_14:
  if ( v4 < 0 )
  {
    MessageBeep(0);
    return (unsigned int)v4;
  }
LABEL_16:
  sub_1801DE6C0(punk, (__int64)&unk_1805D3520 + v6 + 8, 1u);
  v16 = 104;
  memset(v17, 0, 0x64uLL);
  *(IUnknown *)&v17[1] = punkSite[78];
  v17[9] = 1;
  sub_1801F1494(v17);
  v9 = *(const WCHAR **)((char *)&unk_1805D3520 + v6 + 8);
  v17[0] |= 0x20004000u;
  SHUnicodeToAnsi(v9, pszDst, 64);
  *(_QWORD *)&v17[3] = pszDst;
  *(_QWORD *)&v17[15] = *(_QWORD *)((char *)&unk_1805D3520 + v6 + 8);
  MessagePos = GetMessagePos();
  v17[24] = SHIWORD(MessagePos);
  v17[23] = (__int16)MessagePos;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk, punkSite);
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
      punk,
      PopupMenu,
      0LL,
      1LL,
      0x7FFF,
      2048);
    v12 = punk;
    LODWORD(punkSite[100].lpVtbl) |= 0x80u;
    v13 = sub_1801FC62C(punkSite, v12, &v16);
    LODWORD(punkSite[100].lpVtbl) &= ~0x80u;
    v4 = v13;
    DestroyMenu(PopupMenu);
    IUnknown_SetSite(punk, 0LL);
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)v4;
}
