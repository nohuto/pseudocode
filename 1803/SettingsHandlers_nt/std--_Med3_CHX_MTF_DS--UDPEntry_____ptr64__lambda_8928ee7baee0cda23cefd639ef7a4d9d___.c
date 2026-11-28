/*
 * XREFs of std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802584B0
 * Callers:
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802588C4 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x180123640 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012369C (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x18025A774 (_lambda_8928ee7baee0cda23cefd639ef7a4d9d_--operator().c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        struct CHX_MTF_DS::UDPEntry *a1,
        struct CHX_MTF_DS::UDPEntry *a2,
        struct CHX_MTF_DS::UDPEntry *a3)
{
  CHX_MTF_DS::UDPEntry *v6; // rbx
  CHX_MTF_DS::UDPEntry *v7; // rax
  __int64 v8; // rcx
  CHX_MTF_DS::UDPEntry *v9; // rbx
  CHX_MTF_DS::UDPEntry *v10; // rax
  __int64 v11; // rcx
  CHX_MTF_DS::UDPEntry *v12; // rbx
  CHX_MTF_DS::UDPEntry *v13; // rax
  __int64 v14; // rcx
  _BYTE v15[120]; // [rsp+38h] [rbp-C8h] BYREF
  void *v16[16]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v16, a1);
  v7 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v15, a2);
  if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v8, v7, v6) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v16, (__int64)a2);
    CHX_MTF_DS::UDPEntry::operator=((__int64)a2, (__int64)a1);
    CHX_MTF_DS::UDPEntry::operator=((__int64)a1, (__int64)v16);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v16);
  }
  v9 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v15, a2);
  v10 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v16, a3);
  if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v11, v10, v9) )
  {
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v16, (__int64)a3);
    CHX_MTF_DS::UDPEntry::operator=((__int64)a3, (__int64)a2);
    CHX_MTF_DS::UDPEntry::operator=((__int64)a2, (__int64)v16);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v16);
    v12 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v15, a1);
    v13 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v16, a2);
    if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v14, v13, v12) )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v16, (__int64)a2);
      CHX_MTF_DS::UDPEntry::operator=((__int64)a2, (__int64)a1);
      CHX_MTF_DS::UDPEntry::operator=((__int64)a1, (__int64)v16);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v16);
    }
  }
}
