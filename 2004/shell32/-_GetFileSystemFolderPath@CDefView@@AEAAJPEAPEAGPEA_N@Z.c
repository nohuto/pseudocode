/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1801F90DC
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x1801EAF40 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801F9BD4 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180200318 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, unsigned __int16 **a2, bool *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, unsigned __int16 **); // rbx
  int v7; // ebx
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v11; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v11 = 0LL;
  v5 = *((_QWORD *)this + 91);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v5 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v11,
    0LL);
  v7 = v6(v5, 2147844096LL, &v11);
  v8 = v11;
  if ( v7 >= 0 )
  {
    if ( v11 && *v11 )
    {
      *a3 = 1;
      v9 = v8;
      v8 = 0LL;
      v11 = 0LL;
      *a2 = v9;
    }
    v7 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v7;
}
