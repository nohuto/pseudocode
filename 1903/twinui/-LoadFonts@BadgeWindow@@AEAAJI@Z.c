/*
 * XREFs of ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801FDB90
 * Callers:
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x1801FE710 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1801FDA74 (-LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801FEA50 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1801FEBF0 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindow::LoadFonts(BadgeWindow *this, unsigned int scaleFactor)
{
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  HFONT FontIndirectW; // rax
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int16 v9; // ax
  _WORD *v10; // rax
  unsigned int v11; // ebx
  HFONT v12; // rax
  wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t> > v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  _OWORD v16[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+98h] [rbp-70h]
  _BYTE lf[96]; // [rsp+A0h] [rbp-68h] OVERLAPPED BYREF
  int v19; // [rsp+100h] [rbp-8h]
  void *retaddr; // [rsp+130h] [rbp+28h]

  v15 = -2LL;
  memset_0(&lf[8], 0, 0x5CuLL);
  if ( !FontHelpers::LoadFontIndirectFromResource((tagLOGFONTW *)&lf[8], scaleFactor, v4, v5) )
    return 2147500037LL;
  v14.m_ptr = 0LL;
  FontIndirectW = CreateFontIndirectW((const LOGFONTW *)&lf[8]);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
    &v14,
    (HRGN__ *)FontIndirectW);
  if ( !v14.m_ptr )
    return 2147500037LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
    &this->m_textFont,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t> > > *)&v14);
  memset_0(v16, 0, 0x5CuLL);
  *(_OWORD *)&lf[8] = v16[0];
  *(_OWORD *)&lf[24] = v16[1];
  *(_OWORD *)&lf[40] = v16[2];
  *(_OWORD *)&lf[56] = v16[3];
  *(_OWORD *)&lf[72] = v16[4];
  *(_QWORD *)&lf[88] = v17;
  v19 = *(_DWORD *)lf;
  v7 = 32LL;
  v8 = &lf[36];
  do
  {
    if ( v7 == -2147483614 )
      break;
    v9 = *(_WORD *)((char *)v8 + (char *)L"Bitlocker MDL2 Assets" - &lf[36]);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v8 - 1;
  if ( v7 )
    v10 = v8;
  *v10 = 0;
  v11 = v7 == 0 ? 0x8007007A : 0;
  if ( v7 )
  {
    *(_DWORD *)&lf[8] = (int)(-17 * scaleFactor) / 100;
    *(_DWORD *)&lf[24] = 400;
    v12 = CreateFontIndirectW((const LOGFONTW *)&lf[8]);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      &v14,
      (HRGN__ *)v12);
    if ( v14.m_ptr )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(
        &this->m_glyphFont,
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t> > > *)&v14);
      v11 = 0;
      goto LABEL_13;
    }
    return 2147500037LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x18Bu, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v11);
LABEL_13:
  if ( v14.m_ptr )
    DeleteObject(v14.m_ptr);
  return v11;
}
