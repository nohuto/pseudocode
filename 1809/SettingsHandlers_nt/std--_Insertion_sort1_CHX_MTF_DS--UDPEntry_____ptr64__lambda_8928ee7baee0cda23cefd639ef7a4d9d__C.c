/*
 * XREFs of std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_ @ 0x180258170
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802595F4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012F724 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x18025AA74 (_lambda_8928ee7baee0cda23cefd639ef7a4d9d_--operator().c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_(
        struct CHX_MTF_DS::UDPEntry *a1,
        struct CHX_MTF_DS::UDPEntry *a2)
{
  struct CHX_MTF_DS::UDPEntry *i; // rdi
  struct CHX_MTF_DS::UDPEntry *v5; // r14
  CHX_MTF_DS::UDPEntry *v6; // rbx
  CHX_MTF_DS::UDPEntry *v7; // rax
  __int64 v8; // rcx
  struct CHX_MTF_DS::UDPEntry *j; // rbx
  const struct CHX_MTF_DS::UDPEntry *k; // r15
  CHX_MTF_DS::UDPEntry *v11; // rbx
  CHX_MTF_DS::UDPEntry *v12; // rax
  __int64 v13; // rcx
  _BYTE v14[120]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[128]; // [rsp+B0h] [rbp-50h] BYREF
  void *v16[16]; // [rsp+130h] [rbp+30h] BYREF

  if ( a1 != a2 )
  {
    for ( i = (struct CHX_MTF_DS::UDPEntry *)((char *)a1 + 120);
          i != a2;
          i = (struct CHX_MTF_DS::UDPEntry *)((char *)i + 120) )
    {
      v5 = i;
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v16, (__int64)i);
      v6 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v14, a1);
      v7 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v15, (const struct CHX_MTF_DS::UDPEntry *)v16);
      if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v8, v7, v6) )
      {
        for ( j = i; j != a1; CHX_MTF_DS::UDPEntry::operator=((__int64)j + 120, (__int64)j) )
          j = (struct CHX_MTF_DS::UDPEntry *)((char *)j - 120);
        v5 = a1;
      }
      else
      {
        for ( k = i; ; v5 = k )
        {
          k = (const struct CHX_MTF_DS::UDPEntry *)((char *)k - 120);
          v11 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v15, k);
          v12 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v14, (const struct CHX_MTF_DS::UDPEntry *)v16);
          if ( !(unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v13, v12, v11) )
            break;
          CHX_MTF_DS::UDPEntry::operator=((__int64)v5, (__int64)k);
        }
      }
      CHX_MTF_DS::UDPEntry::operator=((__int64)v5, (__int64)v16);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v16);
    }
  }
}
