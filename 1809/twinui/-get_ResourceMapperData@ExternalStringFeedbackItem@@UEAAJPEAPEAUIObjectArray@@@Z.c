/*
 * XREFs of ?get_ResourceMapperData@ExternalStringFeedbackItem@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180227D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FC00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@PEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@@12@$$QEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180226F10 (--$Make@V-$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMa.c)
 */

__int64 __fastcall ExternalStringFeedbackItem::get_ResourceMapperData(
        ExternalStringFeedbackItem *this,
        struct IObjectArray **a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  struct IObjectArray *v10; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 6);
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 160LL))(v3, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 235LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\externalstringfeedbackitem.cpp",
      (const char *)v6);
    v8 = v14;
    goto LABEL_11;
  }
  v8 = v14;
  if ( v14 )
  {
    v16 = v14;
    v9 = Microsoft::WRL::Details::Make<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult,ExternalResourceMapperResult>,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *>(
           &v15,
           &v16);
    v10 = (struct IObjectArray *)*v9;
    *v9 = 0LL;
    v11 = v15;
    *a2 = v10;
    if ( v11 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
        v11,
        (volatile int *)v10);
      v10 = *a2;
    }
    if ( !v10 )
    {
      v5 = -2147024882;
      v7 = 240LL;
      v6 = 2147942414LL;
      goto LABEL_8;
    }
    v8 = v14;
  }
  v5 = 0;
LABEL_11:
  if ( v8 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
