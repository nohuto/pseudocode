/*
 * XREFs of ?InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z @ 0x18034A6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18034A35C (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::InitializeAppId(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 16);
  v3 = 0;
  if ( *v2 )
  {
    v6 = 0LL;
    v3 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(v2, &v6);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v3;
}
