/*
 * XREFs of ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x18002F6E0
 * Callers:
 *     _lambda_32fafcff8518e1b852add9d68979896f_::operator() @ 0x18011E940 (_lambda_32fafcff8518e1b852add9d68979896f_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800AEF78 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BDA68 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyGroupPolicy(CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v2; // rcx
  int v3; // edi
  unsigned int *v4; // [rsp+28h] [rbp-20h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start);
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v3 = SHRegAllocData(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\System",
         L"DefaultAssociationsConfiguration",
         2,
         &pv,
         v4);
  if ( v3 < 0 )
  {
    if ( v3 == -2147024894 )
      v3 = 0;
  }
  else
  {
    v3 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v2, (const unsigned __int16 *)pv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v2, &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop, (unsigned int)v3);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v3;
}
