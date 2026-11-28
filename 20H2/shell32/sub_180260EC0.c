/*
 * XREFs of sub_180260EC0 @ 0x180260EC0
 * Callers:
 *     sub_1802647D0 @ 0x1802647D0 (sub_1802647D0.c)
 *     sub_1805149C0 @ 0x1805149C0 (sub_1805149C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE6C0 @ 0x1801DE6C0 (sub_1801DE6C0.c)
 */

__int64 __fastcall sub_180260EC0(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const CHAR *psz,
        const WCHAR *pwszSrc,
        _QWORD *a8)
{
  const CHAR *v9; // rsi
  HMENU PopupMenu; // r13
  int v13; // ebx
  UINT MenuDefaultItem; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  CHAR *v18; // rcx
  LPWSTR ppwsz[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[14]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR pszDst[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = psz;
  PopupMenu = CreatePopupMenu();
  if ( !PopupMenu )
    return (unsigned int)-2147024882;
  if ( a2 )
    IUnknown_SetSite(a3, a2);
  ppwsz[0] = 0LL;
  if ( psz && SHStrDupA(psz, ppwsz) >= 0 )
    sub_1801DE6C0(a3, (__int64)ppwsz, 1u);
  v13 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))a3->lpVtbl[1].QueryInterface)(
          a3,
          PopupMenu,
          0LL,
          1LL,
          0x7FFF,
          a5 | (psz != 0LL ? 2048 : 1));
  if ( v13 >= 0 )
  {
    if ( psz )
      goto LABEL_13;
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    if ( MenuDefaultItem != -1 )
    {
      v9 = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
LABEL_13:
      LODWORD(v22[0]) = 104;
      memset((char *)v22 + 4, 0, 0x64uLL);
      if ( ppwsz[0] || pwszSrc )
      {
        v15 = 0x4000;
        v16 = 536887296;
      }
      else
      {
        v15 = 0;
        v16 = 0x20000000;
      }
      v22[2] = v9;
      HIDWORD(v22[0]) = a4 | v15;
      v22[1] = a1;
      LODWORD(v22[5]) = 1;
      v22[10] = pwszSrc;
      v22[8] = ppwsz[0];
      if ( a8 )
      {
        v22[12] = *a8;
        HIDWORD(v22[0]) = v16 | a4;
      }
      if ( pwszSrc )
      {
        v17 = SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v18 = pszDst;
        if ( v17 < 0 )
          v18 = (CHAR *)v22[4];
        v22[4] = v18;
      }
      v13 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))a3->lpVtbl[1].AddRef)(a3, v22);
      goto LABEL_24;
    }
    v13 = -2147467259;
  }
LABEL_24:
  if ( a2 )
    IUnknown_SetSite(a3, 0LL);
  CoTaskMemFree(ppwsz[0]);
  DestroyMenu(PopupMenu);
  return (unsigned int)v13;
}
