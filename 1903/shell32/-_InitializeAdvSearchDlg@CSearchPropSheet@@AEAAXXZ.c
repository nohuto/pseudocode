/*
 * XREFs of ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804C4B68
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1804C4A0C (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x1804C4CD0 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801C67FC (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SetSearchOptionValue@@YAJKH@Z @ 0x18052D154 (-SetSearchOptionValue@@YAJKH@Z.c)
 */

void __fastcall CSearchPropSheet::_InitializeAdvSearchDlg(CSearchPropSheet *this)
{
  UINT v1; // ebx
  BOOL v3; // r15d
  int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // edi
  _DWORD *v7; // r14
  int SearchOptionValue; // eax
  HWND DlgItem; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  ppv = 0LL;
  v3 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_FilterRegistration, 0LL, 1u, &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f, &ppv) < 0 )
  {
    v3 = 0;
    SetSearchOptionValue(v5, v4);
  }
  v6 = 0;
  v7 = (_DWORD *)((char *)this + 8);
  do
  {
    SearchOptionValue = GetSearchOptionValue(v6++);
    *v7++ = SearchOptionValue;
  }
  while ( v6 < 6 );
  if ( *(_QWORD *)this )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 30978);
    EnableWindow(DlgItem, v3);
    LOBYTE(v1) = *((_DWORD *)this + 2) == 0;
    CheckDlgButton(*(HWND *)this, 30978, v1);
    CheckDlgButton(*(HWND *)this, 30982, *((_DWORD *)this + 4));
    CheckDlgButton(*(HWND *)this, 30983, *((_DWORD *)this + 5));
    CheckDlgButton(*(HWND *)this, 30984, *((_DWORD *)this + 6));
    CheckDlgButton(*(HWND *)this, 30985, *((_DWORD *)this + 7));
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
}
