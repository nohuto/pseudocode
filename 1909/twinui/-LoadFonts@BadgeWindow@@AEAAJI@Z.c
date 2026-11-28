/*
 * XREFs of ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801FC650
 * Callers:
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x1801FD1E0 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1801FC534 (-LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801FD520 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1801FD6C8 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindow::LoadFonts(BadgeWindow *this, int a2)
{
  HFONT v4; // rax
  __int64 v5; // rdx
  WCHAR *lfFaceName; // rcx
  WCHAR v7; // ax
  WCHAR *v8; // rax
  unsigned int v9; // ebx
  HFONT v10; // rax
  HGDIOBJ ho[2]; // [rsp+38h] [rbp-D0h] BYREF
  LOGFONTW v13; // [rsp+48h] [rbp-C0h] BYREF
  LOGFONTW lf; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  ho[1] = (HGDIOBJ)-2LL;
  memset_0(&lf, 0, sizeof(lf));
  if ( !FontHelpers::LoadFontIndirectFromResource((__int64)&lf, a2) )
    return 2147500037LL;
  ho[0] = 0LL;
  v4 = CreateFontIndirectW(&lf);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
    ho,
    v4);
  if ( !ho[0] )
    return 2147500037LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
    (char *)this + 96,
    ho);
  memset_0(&v13, 0, sizeof(v13));
  lf = v13;
  v5 = 32LL;
  lfFaceName = lf.lfFaceName;
  do
  {
    if ( v5 == -2147483614 )
      break;
    v7 = *(WCHAR *)((char *)lfFaceName + (char *)L"Bitlocker MDL2 Assets" - (char *)lf.lfFaceName);
    if ( !v7 )
      break;
    *lfFaceName++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = lfFaceName - 1;
  if ( v5 )
    v8 = lfFaceName;
  *v8 = 0;
  v9 = v5 == 0 ? 0x8007007A : 0;
  if ( v5 )
  {
    lf.lfHeight = -17 * a2 / 100;
    lf.lfWeight = 400;
    v10 = CreateFontIndirectW(&lf);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      ho,
      v10);
    if ( ho[0] )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
        (char *)this + 104,
        ho);
      v9 = 0;
      goto LABEL_13;
    }
    return 2147500037LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18B,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
    (const char *)v9);
LABEL_13:
  if ( ho[0] )
    DeleteObject(ho[0]);
  return v9;
}
