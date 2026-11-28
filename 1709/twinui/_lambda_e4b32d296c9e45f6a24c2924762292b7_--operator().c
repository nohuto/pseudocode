/*
 * XREFs of _lambda_e4b32d296c9e45f6a24c2924762292b7_::operator() @ 0x1802175B0
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7__&___ptr64_ @ 0x180216698 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e4b32d296c9e45f6a24c2924762292b7_::operator()(
        Windows::ApplicationModel::Contacts::IContactJobInfo *pJobInfo,
        bool *pfCont,
        _BYTE *a3)
{
  __int64 v6; // rax
  int v7; // esi
  HSTRING__ *hstr; // rdi
  Windows::ApplicationModel::Contacts::IContactJobInfo_vtbl *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  HSTRING__ *v12; // rdi
  Windows::ApplicationModel::Contacts::IContactJobInfo_vtbl *v13; // rbx
  Microsoft::WRL::Wrappers::HString strCompanyYomiName; // [rsp+58h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::HString strCompanyName; // [rsp+68h] [rbp+48h] BYREF

  strCompanyName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v6 = *(_QWORD *)pfCont;
  strCompanyName.hstr_ = 0LL;
  v7 = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v6 + 48))(pfCont, &strCompanyName);
  if ( v7 >= 0 )
  {
    hstr = strCompanyName.hstr_;
    if ( strCompanyName.hstr_ )
    {
      v9 = pJobInfo->__vftable;
      strCompanyName.hstr_ = 0LL;
      WindowsDeleteString((HSTRING)v9->get_CompanyName);
      v9->get_CompanyName = (HRESULT (__fastcall *)(Windows::ApplicationModel::Contacts::IContactJobInfo *, HSTRING__ **))hstr;
      *a3 = 0;
    }
    else
    {
      strCompanyYomiName.hstr_ = 0LL;
      WindowsDeleteString(0LL);
      v10 = *(_QWORD *)pfCont;
      strCompanyYomiName.hstr_ = 0LL;
      v11 = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v10 + 64))(
              pfCont,
              &strCompanyYomiName);
      v12 = strCompanyYomiName.hstr_;
      v7 = v11;
      if ( v11 >= 0 && strCompanyYomiName.hstr_ )
      {
        v13 = pJobInfo->__vftable;
        strCompanyYomiName.hstr_ = 0LL;
        WindowsDeleteString((HSTRING)v13->get_CompanyName);
        v13->get_CompanyName = (HRESULT (__fastcall *)(Windows::ApplicationModel::Contacts::IContactJobInfo *, HSTRING__ **))v12;
        v12 = strCompanyYomiName.hstr_;
        *a3 = 0;
      }
      WindowsDeleteString(v12);
    }
  }
  WindowsDeleteString(strCompanyName.hstr_);
  return (unsigned int)v7;
}
