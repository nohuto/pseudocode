/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x18023AEEC
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180239C14 (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x18023A300 (-EnsureWindow@BadgeWindow@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?RemoveFontMemResourceEx@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18023B374 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-RemoveFontMemResourceEx@@YAH.c)
 */

__int64 __fastcall BadgeWindow::RuntimeClassInitialize(BadgeWindow *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRSRC ResourceW; // rax
  HRSRC v6; // rbx
  unsigned int v7; // edx
  HGLOBAL Resource; // rdi
  DWORD v9; // ebp
  void *v10; // rax
  HANDLE v11; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int nFonts; // [rsp+38h] [rbp+10h] BYREF

  v2 = BadgeWindow::EnsureWindow(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x66u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v2);
    return v3;
  }
  ResourceW = FindResourceW((HMODULE)&LInf, (LPCWSTR)0x3333, L"BINARY");
  v6 = ResourceW;
  if ( !ResourceW )
  {
    v7 = 107;
LABEL_6:
    v3 = -2147024809;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v3);
    return v3;
  }
  Resource = LoadResource((HMODULE)&LInf, ResourceW);
  if ( !Resource )
  {
    v7 = 110;
    goto LABEL_6;
  }
  v9 = SizeofResource((HMODULE)&LInf, v6);
  if ( !v9 )
  {
    v7 = 113;
    goto LABEL_6;
  }
  v10 = LockResource(Resource);
  if ( !v10 )
  {
    v7 = 116;
    goto LABEL_6;
  }
  v11 = AddFontMemResourceEx(v10, v9, 0LL, &nFonts);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>::reset(
    &this->m_bitMDLFont,
    v11);
  if ( (unsigned __int64)this->m_bitMDLFont.m_ptr - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v3 = -2147467259;
    v7 = 125;
    goto LABEL_7;
  }
  return 0LL;
}
