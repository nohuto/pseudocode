/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1801D73A8
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x1801C8E40 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801D7E50 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1801DE2EC (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, unsigned __int16 **a2, bool *a3)
{
  int v6; // eax
  void *v7; // rcx
  unsigned int v8; // ebx
  unsigned __int16 *v9; // rax
  _WORD *v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v11 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v11,
    0LL);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD **))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147844096LL,
         &v11);
  v7 = v11;
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v11 && *v11 )
    {
      v9 = v11;
      *a3 = 1;
      v7 = 0LL;
      *a2 = v9;
      v11 = 0LL;
    }
    v8 = 0;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
