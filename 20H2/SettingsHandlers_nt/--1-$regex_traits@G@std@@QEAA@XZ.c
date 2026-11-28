/*
 * XREFs of ??1?$regex_traits@G@std@@QEAA@XZ @ 0x1800D3A60
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$8 @ 0x18024C036 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::regex_traits<unsigned short>::~regex_traits<unsigned short>(__int64 a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
}
