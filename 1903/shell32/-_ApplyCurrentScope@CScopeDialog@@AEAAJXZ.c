/*
 * XREFs of ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1801E360C
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E5800 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1801E66C8 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1801E3C74 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_ApplyCurrentScope(HWND *this)
{
  char *v1; // rsi
  HRESULT v3; // edi
  _DWORD *v4; // rax
  int v5; // ecx
  HWND DlgItem; // rax
  HWND v7; // rax
  LPVOID v9; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)(this + 19);
  if ( this[19]
    || (v3 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v9), v3 >= 0)
    && (v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
               v9,
               &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
               v1),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9),
        v3 >= 0)
    && ((v4 = this[20]) == 0LL ? (v5 = 0) : (v5 = *v4), v5) )
  {
    DlgItem = GetDlgItem(this[6], 1);
    EnableWindow(DlgItem, 1);
    v7 = GetDlgItem(this[6], 265);
    EnableWindow(v7, 1);
    return (unsigned int)CScopeDialog::_DisplayNewScope((CScopeDialog *)this);
  }
  return (unsigned int)v3;
}
