/*
 * XREFs of ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E5E30
 * Callers:
 *     <none>
 * Callees:
 *     ??$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1800E803C (--$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_data@ULunarCalendar@.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]

  v2 = wil::cloud_store::load<Windows::Data::LunarCalendar>((char *)this + 264, v6);
  *((_DWORD *)this + 76) = *(_DWORD *)v2;
  *((_QWORD *)this + 39) = *(_QWORD *)(v2 + 8);
  v3 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v2 + 16) = 0LL;
  v4 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = v7;
  *((_BYTE *)this + 328) = *(_BYTE *)(v2 + 24);
  *((_BYTE *)this + 329) = *(_BYTE *)(v2 + 25);
  *((_DWORD *)this + 83) = *(_DWORD *)(v2 + 28);
  *((_BYTE *)this + 336) = *(_BYTE *)(v2 + 32);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
