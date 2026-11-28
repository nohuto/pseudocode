/*
 * XREFs of std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180048804
 * Callers:
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x1800488FC (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _lambda_cefff0f36611120718ea7a80f32d0a0c_::operator() @ 0x180049440 (_lambda_cefff0f36611120718ea7a80f32d0a0c_--operator().c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x180123640 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE v8[128]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(a1, a2, a1) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry(v8, a2);
    CHX_MTF_DS::UDPEntry::operator=(a2, a1);
    CHX_MTF_DS::UDPEntry::operator=(a1, v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v8);
  }
  if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, a3, a2) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry(v8, a3);
    CHX_MTF_DS::UDPEntry::operator=(a3, a2);
    CHX_MTF_DS::UDPEntry::operator=(a2, v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v8);
    if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v7, a2, a1) )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry(v8, a2);
      CHX_MTF_DS::UDPEntry::operator=(a2, a1);
      CHX_MTF_DS::UDPEntry::operator=(a1, v8);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v8);
    }
  }
}
