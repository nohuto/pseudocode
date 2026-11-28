/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18003F47C
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18003F2E8 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x180527324 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805282C0 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18003F614 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180526E0C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, unsigned __int64 a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r15
  _QWORD *v6; // rbx
  int v7; // eax
  bool v8; // zf
  char v9; // si
  int v10; // eax
  int v11; // ecx
  __int16 v12; // dx
  char v13; // al
  ULONG_PTR dwItemData; // rax
  HWND v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v20; // [rsp+48h] [rbp-28h]
  char v21; // [rsp+49h] [rbp-27h]
  int v22; // [rsp+4Ah] [rbp-26h]
  __int16 v23; // [rsp+4Eh] [rbp-22h]
  _QWORD *v24; // [rsp+50h] [rbp-20h]
  ULONG_PTR v25; // [rsp+58h] [rbp-18h]

  v4 = (int)a2;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10, a2);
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
    v18 = 0LL;
    v7 = 0;
    LODWORD(v17) = 7;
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
    v22 = 0;
    v23 = 0;
    if ( v10 )
      v11 = -1;
    v24 = v6;
    v12 = v18;
    v8 = (v18 & 0x80u) == 0LL;
    *((_DWORD *)v6 + 2) = v18;
    HIDWORD(lParam) = a3->wID;
    HIDWORD(v18) = v11;
    LODWORD(lParam) = v11;
    v13 = 0;
    if ( !v8 )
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
    v25 = dwItemData;
    if ( !SendMessageW(v15, 0x443u, v4, (LPARAM)&lParam) )
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'((CMenuStaticToolbar::CMenuStaticData *)v6, v16);
  }
}
