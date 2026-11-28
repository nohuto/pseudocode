/*
 * XREFs of std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180258610
 * Callers:
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180258A78 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_61acff25d7db4ab6757c6019d71172bd_::operator() @ 0x18025A778 (_lambda_61acff25d7db4ab6757c6019d71172bd_--operator().c)
 */

void __fastcall std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8[16]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(a1, a2, a1) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v8, a2);
    CHX_MTF_DS::UDPEntry::operator=(a2, a1);
    CHX_MTF_DS::UDPEntry::operator=(a1, (__int64)v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v8);
  }
  if ( (unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(v6, a3, a2) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v8, a3);
    CHX_MTF_DS::UDPEntry::operator=(a3, a2);
    CHX_MTF_DS::UDPEntry::operator=(a2, (__int64)v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v8);
    if ( (unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(v7, a2, a1) )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v8, a2);
      CHX_MTF_DS::UDPEntry::operator=(a2, a1);
      CHX_MTF_DS::UDPEntry::operator=(a1, (__int64)v8);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v8);
    }
  }
}
