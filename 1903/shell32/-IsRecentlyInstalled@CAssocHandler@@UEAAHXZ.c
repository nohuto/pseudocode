/*
 * XREFs of ?IsRecentlyInstalled@CAssocHandler@@UEAAHXZ @ 0x18025CBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::IsRecentlyInstalled(CAssocHandler *this)
{
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v5[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 192) )
  {
    pv = 0LL;
    *((_WORD *)this + 96) = 1;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (*(int (__fastcall **)(CAssocHandler *, _QWORD, LPVOID *))(*(_QWORD *)this + 32LL))(this, 0LL, &pv) >= 0
      && (int)StringCchPrintfW(v5, 260LL, L"%s_%s", pv, *((_QWORD *)this + 4)) >= 0
      && (SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
            v5,
            &v4) < 0
       || v4) )
    {
      *((_BYTE *)this + 193) = 1;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return *((unsigned __int8 *)this + 193);
}
