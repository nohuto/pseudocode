/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800505B8
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180050830 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x1805254C4 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180526470 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18005075C (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180524FAC (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, int a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r12
  _QWORD *v6; // rsi
  int v7; // eax
  bool v8; // zf
  char v9; // r15
  int v10; // eax
  int v11; // ebx
  __int16 v12; // di
  char v13; // al
  ULONG_PTR dwItemData; // rax
  HWND v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v20; // [rsp+48h] [rbp-28h]
  char v21; // [rsp+49h] [rbp-27h]
  _QWORD *v22; // [rsp+50h] [rbp-20h]
  ULONG_PTR v23; // [rsp+58h] [rbp-18h]

  v4 = a2;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = 0;
    v18 = 0LL;
    v17 = 7LL;
    if ( a3->hSubMenu )
    {
      v7 = 8;
      LODWORD(v18) = 8;
    }
    if ( (a3->fState & 8) != 0 )
    {
      v7 |= 0x20u;
      LODWORD(v18) = v7;
    }
    if ( (a3->fState & 3) != 0 )
      LODWORD(v18) = v7 | 0x100;
    v8 = (a3->fType & 0x800) == 0;
    HIDWORD(v17) = 2 - ((a3->fType & 0x800) != 0);
    v9 = (!v8 + 8) | 0x10;
    if ( (*((_DWORD *)this + 30) & 2) != 0 )
      v9 = !v8 + 8;
    v10 = CMenuStaticToolbar::CallCB(this, a3->wID, 5u, 0LL, (__int64)&v17);
    v11 = HIDWORD(v18);
    v12 = v18;
    *((_DWORD *)v6 + 2) = v18;
    if ( v10 )
      v11 = -1;
    HIDWORD(v18) = v11;
    memset_0(&lParam, 0, 0x20uLL);
    HIDWORD(lParam) = a3->wID;
    LODWORD(lParam) = v11;
    v13 = 0;
    v22 = v6;
    if ( (v12 & 0x80u) != 0 )
      v13 = 8;
    v20 = v13;
    if ( (v12 & 0x100) == 0 )
      v20 = v13 | 4;
    v21 = v9;
    if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
      v21 = v9 | 0x20;
    if ( (a3->fType & 0x100) != 0 )
      dwItemData = a3->dwItemData;
    else
      dwItemData = (ULONG_PTR)a3->dwTypeData;
    v15 = (HWND)*((_QWORD *)this + 2);
    v23 = dwItemData;
    if ( !SendMessageW(v15, 0x443u, v4, (LPARAM)&lParam) )
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'((CMenuStaticToolbar::CMenuStaticData *)v6, v16);
  }
}
