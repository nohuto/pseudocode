/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800E6680
 * Callers:
 *     _wil::cloud_store::load_Windows::Data::LunarCalendar__::_1_::dtor$11 @ 0x18024B1CE (_wil--cloud_store--load_Windows--Data--LunarCalendar__--_1_--dtor$11.c)
 *     __lambda_7d3919f946527ccb00d6d4cd877a79af_::operator()_::_1_::dtor$6 @ 0x18024B3D2 (__lambda_7d3919f946527ccb00d6d4cd877a79af_--operator()_--_1_--dtor$6.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2 @ 0x18024B48A (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa__--_1_--dto.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x18024B537 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
