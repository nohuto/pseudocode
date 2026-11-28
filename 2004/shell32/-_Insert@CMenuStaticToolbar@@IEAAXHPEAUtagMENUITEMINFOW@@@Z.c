/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800A0AC0
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x1800A092C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x1805512A8 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180552260 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1800A0C54 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180550D8C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, int a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r15
  CMenuStaticToolbar::CMenuStaticData *v6; // rax
  CMenuStaticToolbar::CMenuStaticData *v7; // rdi
  int v8; // eax
  bool v9; // zf
  char v10; // si
  int v11; // eax
  int v12; // ecx
  __int16 v13; // dx
  char v14; // al
  ULONG_PTR dwItemData; // rax
  HWND v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v21; // [rsp+48h] [rbp-28h]
  char v22; // [rsp+49h] [rbp-27h]
  int v23; // [rsp+4Ah] [rbp-26h]
  __int16 v24; // [rsp+4Eh] [rbp-22h]
  CMenuStaticToolbar::CMenuStaticData *v25; // [rsp+50h] [rbp-20h]
  ULONG_PTR v26; // [rsp+58h] [rbp-18h]

  v4 = a2;
  v6 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
    *(_OWORD *)v6 = 0LL;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v19 = 0LL;
    v8 = 0;
    LODWORD(v18) = 7;
    if ( a3->hSubMenu )
    {
      v8 = 8;
      LODWORD(v19) = 8;
    }
    if ( (a3->fState & 8) != 0 )
    {
      v8 |= 0x20u;
      LODWORD(v19) = v8;
    }
    if ( (a3->fState & 3) != 0 )
      LODWORD(v19) = v8 | 0x100;
    v9 = (a3->fType & 0x800) == 0;
    HIDWORD(v18) = 2 - ((a3->fType & 0x800) != 0);
    v10 = (!v9 + 8) | 0x10;
    if ( (*((_DWORD *)this + 30) & 2) != 0 )
      v10 = !v9 + 8;
    v11 = CMenuStaticToolbar::CallCB(this, a3->wID, 5u, 0LL, (__int64)&v18);
    v12 = HIDWORD(v19);
    v23 = 0;
    v24 = 0;
    if ( v11 )
      v12 = -1;
    v25 = v7;
    v13 = v19;
    v9 = (v19 & 0x80u) == 0LL;
    *((_DWORD *)v7 + 2) = v19;
    HIDWORD(lParam) = a3->wID;
    HIDWORD(v19) = v12;
    LODWORD(lParam) = v12;
    v14 = 0;
    if ( !v9 )
      v14 = 8;
    v21 = v14;
    if ( (v13 & 0x100) == 0 )
      v21 = v14 | 4;
    v22 = v10;
    if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
      v22 = v10 | 0x20;
    if ( (a3->fType & 0x100) != 0 )
      dwItemData = a3->dwItemData;
    else
      dwItemData = (ULONG_PTR)a3->dwTypeData;
    v16 = (HWND)*((_QWORD *)this + 2);
    v26 = dwItemData;
    if ( !SendMessageW(v16, 0x443u, v4, (LPARAM)&lParam) )
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v7, v17);
  }
}
