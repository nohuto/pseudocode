/*
 * XREFs of ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B4B1C
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5CD8 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000A6F0 (ShellConstructMessageStringW.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     SHLimitInputEditWithFlags @ 0x180287810 (SHLimitInputEditWithFlags.c)
 */

void __fastcall CCDBurn::_InitVolumeLabelEdit(CCDBurn *this, HWND a2)
{
  IPropertyBag *v2; // rcx
  HWND DlgItem; // rax
  HWND v5; // r15
  void *v6; // rbx
  DirectUI *v7; // rax
  LPVOID v8; // rax
  void *v9; // r14
  _WORD *v10; // rbx
  int v11; // esi
  const WCHAR *v12; // rdi
  HINSTANCE v13; // rcx
  _DWORD v14[4]; // [rsp+20h] [rbp-59h] BYREF
  HINSTANCE v15; // [rsp+30h] [rbp-49h]
  const WCHAR *v16; // [rsp+38h] [rbp-41h]
  __int64 v17; // [rsp+48h] [rbp-31h]
  WCHAR value[20]; // [rsp+70h] [rbp-9h] BYREF

  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  value[0] = 0;
  PSPropertyBag_ReadStr(v2, L"Disc Label", value, 17);
  SetDlgItemTextW(a2, 14672, value);
  DlgItem = GetDlgItem(a2, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, 0LL);
  v5 = GetDlgItem(a2, 14672);
  v6 = 0LL;
  memset_0(v14, 0, 0x48uLL);
  v15 = g_hinst;
  v14[0] = 72;
  v14[1] = 43;
  v16 = L"\\/:*?|<>;";
  v14[2] = 513;
  v7 = (DirectUI *)saturated_mul(2 * lstrlenW(L"\\/:*?|<>;") + 1, 2uLL);
  v8 = DirectUI::HAllocAndZero(v7);
  v9 = v8;
  if ( !v8 )
    goto LABEL_6;
  v10 = v8;
  v11 = 0;
  if ( lstrlenW(L"\\/:*?|<>;") > 0 )
  {
    v12 = L"\\/:*?|<>;";
    do
    {
      *v10 = *v12++;
      ++v11;
      v10[1] = 32;
      v10 += 2;
    }
    while ( v11 < lstrlenW(L"\\/:*?|<>;") );
  }
  v13 = g_hinst;
  *v10 = 0;
  v6 = (void *)ShellConstructMessageStringW((__int64)v13, 12686LL, v9);
  CZeroInitNew::operator delete(v9);
  v17 = (__int64)v6;
  if ( !v6 )
LABEL_6:
    v17 = 4109LL;
  SHLimitInputEditWithFlags(v5, (struct tagLIMITINPUT *)v14);
  if ( v6 )
    LocalFree(v6);
}
