/*
 * XREFs of ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180519F30
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805199F0 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180518554 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180518720 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051A8DC (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::get_accName(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  struct CMenuToolbarBase *v3; // rbx
  int v5; // r14d
  int ButtonCmd; // r15d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned __int16 *v12; // rax
  bool v13; // zf
  UINT v14; // edx
  __int64 *v15; // rcx
  __int64 v16; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  struct CMenuToolbarBase *v19; // [rsp+28h] [rbp-D8h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  IRecordInfo *v21; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMenu[264]; // [rsp+120h] [rbp+20h] BYREF

  v3 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  v5 = *((_DWORD *)this + 29);
  ButtonCmd = *((_DWORD *)this + 31);
  *a3 = 0LL;
  v8 = (*((_DWORD *)this + 32) >> 1) & 7;
  v19 = v3;
  v18 = v5;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 2 )
        return 2147614723LL;
    }
    else
    {
      if ( !a2->lVal )
      {
        if ( !(unsigned int)CAccessible::_GetAccName(this, a3) )
          return 0LL;
        LoadStringW(g_hinst, 0x3235u, Buffer, 100);
        v12 = SysAllocString(Buffer);
        *a3 = v12;
        v13 = v12 == 0LL;
LABEL_23:
        if ( v13 )
          return 2147942414LL;
        return 0LL;
      }
      if ( (int)CAccessible::_GetChildFromVariant(this, a2, &v19, &v18) < 0 )
        return 2147614723LL;
      v3 = v19;
      v5 = v18;
      ButtonCmd = GetButtonCmd(*((HWND *)v19 + 2), v18);
    }
    if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x417u, v5, (LPARAM)lParam) && (lParam[1] & 0x100) != 0 )
    {
      v14 = 12855;
    }
    else
    {
      if ( *((_DWORD *)v3 + 15) != *((_DWORD *)this + 31) )
      {
        if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, 0LL) - 1 > 0x102
          || SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, (LPARAM)pszMenu) <= 0 )
        {
LABEL_20:
          if ( (*((_DWORD *)this + 32) & 0xE) == 4 )
            (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v3 + 16LL))(v3);
          v13 = *a3 == 0LL;
          goto LABEL_23;
        }
        SHStripMneumonicW(pszMenu);
LABEL_19:
        *a3 = SysAllocString(pszMenu);
        goto LABEL_20;
      }
      v14 = 12856;
    }
    LoadStringW(g_hinst, v14, pszMenu, 260);
    goto LABEL_19;
  }
  v15 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v15 )
    return 2147614723LL;
  v16 = *v15;
  pRecInfo = a2->pRecInfo;
  *(_OWORD *)lParam = *(_OWORD *)&a2->vt;
  v21 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v16 + 80))(v15, lParam);
}
