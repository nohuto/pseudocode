/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x180102500
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101DFC (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180103618 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x180101C8C (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x1801025B0 (details--safemake_cotaskmem_string_nothrow.c)
 */

PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2,
        __int64 a3)
{
  void **v3; // rsi
  void **v6; // rax
  void **v7; // r14
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = (void **)((char *)this + 72);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 100) = 0;
  v6 = (void **)details::safemake_cotaskmem_string_nothrow(&pv, *(_QWORD *)a2, a3);
  v7 = v6;
  if ( v3 != v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v3,
      *v6);
    *v7 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 3);
  return this;
}
