/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x1801FE4C4
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x1801FCFDC (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x1801FD784 (-EnsureWindow@BadgeWindow@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?RemoveFontMemResourceEx@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801FE9E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-RemoveFontMemResourceEx@@YAH.c)
 */

__int64 __fastcall BadgeWindow::RuntimeClassInitialize(BadgeWindow *this)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  HRSRC ResourceW; // rax
  HRSRC v6; // rbx
  HGLOBAL Resource; // rdi
  DWORD v8; // ebp
  void *v9; // rax
  HANDLE v10; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int nFonts; // [rsp+38h] [rbp+10h] BYREF

  v2 = BadgeWindow::EnsureWindow(this);
  if ( v2 < 0 )
  {
    v3 = 102;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v3, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v2);
    return (unsigned int)v2;
  }
  ResourceW = FindResourceW((HMODULE)&CLSID_OpenControlPanel, (LPCWSTR)0x3333, L"BINARY");
  v6 = ResourceW;
  if ( !ResourceW )
  {
    v2 = -2147024809;
    v3 = 107;
    goto LABEL_3;
  }
  Resource = LoadResource((HMODULE)&CLSID_OpenControlPanel, ResourceW);
  if ( !Resource )
  {
    v2 = -2147024809;
    v3 = 110;
    goto LABEL_3;
  }
  v8 = SizeofResource((HMODULE)&CLSID_OpenControlPanel, v6);
  if ( !v8 )
  {
    v2 = -2147024809;
    v3 = 113;
    goto LABEL_3;
  }
  v9 = LockResource(Resource);
  if ( !v9 )
  {
    v2 = -2147024809;
    v3 = 116;
    goto LABEL_3;
  }
  v10 = AddFontMemResourceEx(v9, v8, 0LL, &nFonts);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>::reset(
    &this->m_bitMDLFont,
    v10);
  if ( (((unsigned __int64)this->m_bitMDLFont.m_ptr + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = -2147467259;
    v3 = 125;
    goto LABEL_3;
  }
  return 0LL;
}
