/*
 * XREFs of ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803A04D8
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803A0DB4 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803A29FC (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803A2D70 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNodeAttribute(
        Windows::Internal::UI::WindowsTip *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  PVOID Reserved1; // rbx
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v15; // [rsp+28h] [rbp-60h] BYREF
  const WCHAR *v16; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER v17; // [rsp+38h] [rbp-50h] BYREF
  HSTRING_HEADER v18; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = a2;
  v15 = a3;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v5 = (**(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *))this)(
         this,
         &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37,
         &v14);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = v14;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v15, v6)[1].Reserved.Reserved1;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v16, v11);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v9 + 64LL))(
           v9,
           v12[1].Reserved.Reserved1,
           Reserved1);
    v7 = v5;
    if ( v5 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 50LL;
  }
  else
  {
    v8 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
