/*
 * XREFs of sub_1804E8DC4 @ 0x1804E8DC4
 * Callers:
 *     sub_1804E81C0 @ 0x1804E81C0 (sub_1804E81C0.c)
 * Callees:
 *     sub_1804D2EE4 @ 0x1804D2EE4 (sub_1804D2EE4.c)
 *     sub_1804D8A48 @ 0x1804D8A48 (sub_1804D8A48.c)
 *     sub_1804D8DD0 @ 0x1804D8DD0 (sub_1804D8DD0.c)
 *     sub_1804D8F5C @ 0x1804D8F5C (sub_1804D8F5C.c)
 *     sub_1804E9368 @ 0x1804E9368 (sub_1804E9368.c)
 *     sub_1804E9874 @ 0x1804E9874 (sub_1804E9874.c)
 *     sub_1804E9E88 @ 0x1804E9E88 (sub_1804E9E88.c)
 *     sub_1804E9FDC @ 0x1804E9FDC (sub_1804E9FDC.c)
 */

__int64 __fastcall sub_1804E8DC4(IUnknown *punkSite, HWND wParam, __int64 a3, __int64 a4, const WCHAR *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  struct IUnknownVtbl *v10; // rcx
  struct IUnknownVtbl *v11; // rcx
  HWND Parent; // rax
  struct IUnknownVtbl *v13; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  _DWORD v16[10]; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  v7 = a3;
  switch ( (_DWORD)a3 )
  {
    case 2:
      if ( punkSite[696].lpVtbl )
        sub_1804E9368();
      break;
    case 0x15:
      goto LABEL_22;
    case 0x1A:
      lpVtbl = punkSite[696].lpVtbl;
      if ( lpVtbl )
        sub_1804D8F5C((__int64)lpVtbl, (__int64)wParam, a5);
      goto LABEL_22;
    case 0x4E:
      v13 = punkSite[696].lpVtbl;
      if ( v13 )
        sub_1804D8DD0((__int64)v13, wParam, a4, (__int64)a5);
      return (int)sub_1804E9FDC(punkSite, a5);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      sub_1804E9E88(punkSite);
      sub_1804E9874(punkSite);
      return 1LL;
    case 0x111:
      v10 = punkSite[696].lpVtbl;
      if ( v10 )
      {
        sub_1804D8A48((__int64)v10, wParam, a3, a4);
        v11 = punkSite[696].lpVtbl;
        v17 = 0;
        v16[0] = 0;
        if ( (int)sub_1804D2EE4((__int64)v11, (IPropertyBag *)&punkSite[6], &v17, v16) >= 0 && (v17 || v16[0]) )
        {
          Parent = GetParent(wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      SHPropagateMessage(wParam, v7, a4, a5, 1);
      return v5;
    default:
      return v5;
  }
  return v5;
}
