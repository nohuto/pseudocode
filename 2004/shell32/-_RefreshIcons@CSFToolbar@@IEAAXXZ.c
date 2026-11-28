/*
 * XREFs of ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x18054152C
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805405B4 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053DFE0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053FF1C (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x18054000C (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

void __fastcall CSFToolbar::_RefreshIcons(HWND *this)
{
  int v2; // ebx
  int v3; // ebp
  struct IBDATA *v4; // rax
  IBDATA *v5; // rsi
  int v6; // eax
  HWND v7; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  signed int v9; // [rsp+38h] [rbp-40h]
  int v10; // [rsp+3Ch] [rbp-3Ch]

  v2 = 0;
  v3 = SendMessageW(this[30], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      lParam = 0x2000000030LL;
      v9 = CSFToolbar::_IndexToID(this, v2);
      v4 = CSFToolbar::_IDToPibData((CSFToolbar *)this, v9, 0LL);
      v5 = v4;
      if ( v4 )
      {
        v6 = (*((__int64 (__fastcall **)(HWND *, _QWORD, struct IBDATA *, _QWORD))*this + 39))(
               this,
               (unsigned int)v9,
               v4,
               0LL);
        if ( v6 >= 0 )
        {
          HIDWORD(lParam) |= 1u;
          v7 = this[30];
          v10 = v6;
          SendMessageW(v7, 0x440u, v9, (LPARAM)&lParam);
        }
        IBDATA::Release(v5);
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
