/*
 * XREFs of ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18042D908
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180091A40 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1801CA100 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetZone(CFSFolderViewCB *this, __int64 a2, unsigned int *a3)
{
  __int64 v4; // rbx
  struct IUnknown *v5; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF

  if ( a3 )
  {
    v4 = *((_QWORD *)this + 10);
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v4 + 112LL))(v4, 0LL, 1LL, &pv) >= 0
      && (int)SHMapUrlToZone((const unsigned __int16 *)pv, v5, 1u, &v8) >= 0 )
    {
      *a3 = v8;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 0LL;
}
