/*
 * XREFs of ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x1804511F0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800BD6A0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18035CD84 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::OnGetZone(CFSFolderViewCB *this, __int64 a2, unsigned int *a3)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, __int64, LPVOID *); // rbx
  struct IUnknown *v6; // rdx
  __int64 v7; // r8
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF

  if ( a3 )
  {
    pv = 0LL;
    v4 = *((_QWORD *)this + 10);
    v5 = *(int (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v4 + 112LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( v5(v4, 0LL, 1LL, &pv) >= 0 && (int)SHMapUrlToZone((const unsigned __int16 *)pv, v6, v7, &v10) >= 0 )
      *a3 = v10;
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 0LL;
}
