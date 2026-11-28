/*
 * XREFs of ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18016E428
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18016F4F4 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800127D0 (ShellConstructMessageStringW.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     SHLimitInputEditWithFlags @ 0x1802374D0 (SHLimitInputEditWithFlags.c)
 */

void __fastcall CCDBurn::_InitVolumeLabelEdit(CCDBurn *this, HWND a2)
{
  IPropertyBag *v2; // rcx
  void *v3; // rdi
  HWND DlgItem; // rax
  HWND v6; // r15
  DirectUI *v7; // rax
  LPVOID v8; // rax
  void *v9; // r14
  int v10; // ebp
  _WORD *v11; // rbx
  const WCHAR *v12; // rsi
  __int16 v13; // ax
  HINSTANCE v14; // rcx
  _DWORD v15[4]; // [rsp+20h] [rbp-B8h] BYREF
  HINSTANCE v16; // [rsp+30h] [rbp-A8h]
  const WCHAR *v17; // [rsp+38h] [rbp-A0h]
  __int64 v18; // [rsp+48h] [rbp-90h]
  WCHAR String[20]; // [rsp+70h] [rbp-68h] BYREF

  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  v3 = 0LL;
  String[0] = 0;
  PSPropertyBag_ReadStr(v2, L"Disc Label", String, 17);
  SetDlgItemTextW(a2, 14672, String);
  DlgItem = GetDlgItem(a2, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, 0LL);
  v6 = GetDlgItem(a2, 14672);
  memset_0(v15, 0, 0x48uLL);
  v16 = g_hinst;
  v15[0] = 72;
  v15[1] = 43;
  v17 = L"\\/:*?|<>;";
  v15[2] = 513;
  v7 = (DirectUI *)saturated_mul(2 * lstrlenW(L"\\/:*?|<>;") + 1, 2uLL);
  v8 = DirectUI::HAllocAndZero(v7);
  v9 = v8;
  if ( !v8 )
    goto LABEL_6;
  v10 = 0;
  v11 = v8;
  if ( lstrlenW(L"\\/:*?|<>;") > 0 )
  {
    v12 = L"\\/:*?|<>;";
    do
    {
      v13 = *v12++;
      *v11 = v13;
      v11[1] = 32;
      ++v10;
      v11 += 2;
    }
    while ( v10 < lstrlenW(L"\\/:*?|<>;") );
  }
  v14 = g_hinst;
  *v11 = 0;
  v3 = (void *)ShellConstructMessageStringW((__int64)v14, 12686LL, v9);
  CZeroInitNew::operator delete(v9);
  v18 = (__int64)v3;
  if ( !v3 )
LABEL_6:
    v18 = 4109LL;
  SHLimitInputEditWithFlags(v6, (struct tagLIMITINPUT *)v15);
  if ( v3 )
    LocalFree(v3);
}
