/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180066610
 * Callers:
 *     _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x18006656C (_lambda_c8d1b294b02a6521fac1b81cf39856c2_--operator().c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x1800F0904 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x1800F0BE4 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellExperienceListener::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    WindowsDeleteString(*(HSTRING *)a1);
    v4 = 0LL;
    *(_QWORD *)a1 = 0LL;
    v5 = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    v6 = (__int64 *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    if ( &v12 != (__int64 *)(a2 + 8) )
    {
      v5 = *v6;
      *v6 = 0LL;
    }
    v7 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v5;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = (__int64 *)(a1 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
    v9 = (__int64 *)(a2 + 16);
    if ( &v12 != (__int64 *)(a2 + 16) )
    {
      v10 = *v9;
      *v9 = 0LL;
      v4 = v10;
    }
    v12 = *v8;
    *v8 = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  }
  return a1;
}
