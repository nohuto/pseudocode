/*
 * XREFs of ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18035DD4C
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18035F908 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180008C7C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall DebugStringPopupHwnd(_QWORD *a1)
{
  const void *v1; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  const void *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v7 = 0LL;
  if ( *a1 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( *a1 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v6);
      v4 = v6;
    }
    else
    {
      v4 = 0LL;
      v6 = 0LL;
      v3 = 0;
    }
    if ( v3 >= 0 )
      (*(void (__fastcall **)(__int64, const void **))(*(_QWORD *)v4 + 24LL))(v4, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v1 = v7;
  }
  StringCchPrintfA(Buffer, 100LL, "%p", v1);
  return Buffer;
}
