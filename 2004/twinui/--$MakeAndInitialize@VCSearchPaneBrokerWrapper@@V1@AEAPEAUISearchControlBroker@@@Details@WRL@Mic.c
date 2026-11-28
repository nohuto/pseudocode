/*
 * XREFs of ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x180349810
 * Callers:
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x180349A38 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x1803498C4 (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
        CSearchPaneBrokerWrapper **a1,
        __int64 *a2)
{
  unsigned int v2; // ebx
  CSearchPaneBrokerWrapper *v5; // rax
  CSearchPaneBrokerWrapper *v6; // rax
  __int64 v7; // rsi
  CSearchPaneBrokerWrapper *v8; // rdi
  __int64 v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  CSearchPaneBrokerWrapper *v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = (CSearchPaneBrokerWrapper *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CSearchPaneBrokerWrapper::CSearchPaneBrokerWrapper(v5);
    v7 = *a2;
    v8 = v6;
    v12 = v6;
    v9 = *((_QWORD *)v6 + 3);
    if ( v9 != v7 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v9 = *((_QWORD *)v8 + 3);
      }
      v11 = v9;
      *((_QWORD *)v8 + 3) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( v8 )
      (*(void (__fastcall **)(CSearchPaneBrokerWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
