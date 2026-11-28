/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z @ 0x180354420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Initialize(
        CSearchSuggestionsProvider *this,
        struct ISearchControlClient *a2)
{
  struct ISearchControlClient *v2; // rax
  struct ISearchControlClient *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct ISearchControlClient *)*((_QWORD *)this + 16);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ISearchControlClient *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct ISearchControlClient *)*((_QWORD *)this + 16);
    }
    v6 = v2;
    *((_QWORD *)this + 16) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
