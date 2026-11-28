/*
 * XREFs of ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x180379654
 * Callers:
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18005ED70 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsStandardProxy(struct IUnknown *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  bool v6; // bl
  __int64 v8; // [rsp+30h] [rbp+10h] BYREF
  __int64 v9; // [rsp+38h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a1 )
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_00000144_0000_0000_c000_000000000046,
           &v8);
  else
    v2 = -2147467259;
  if ( v2 == -2147467262 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_00000021_0000_0000_c000_000000000046,
           &v9);
    if ( v2 >= 0 )
    {
      v3 = v8;
      v4 = v9;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
      v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &GUID_00000144_0000_0000_c000_000000000046,
             &v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  v5 = v8;
  v6 = v2 >= 0;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
