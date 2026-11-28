/*
 * XREFs of std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_ @ 0x180257F90
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x18025925C (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_61acff25d7db4ab6757c6019d71172bd_::operator() @ 0x18025A778 (_lambda_61acff25d7db4ab6757c6019d71172bd_--operator().c)
 */

void __fastcall std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rsi
  void *v9[16]; // [rsp+20h] [rbp-A8h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 120; i != a2; i += 120LL )
    {
      v5 = i;
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v9, i);
      v8 = i;
      if ( (unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(v6, v9, a1) )
      {
        if ( i != a1 )
        {
          do
          {
            v8 -= 120LL;
            CHX_MTF_DS::UDPEntry::operator=(v8 + 120, v8);
          }
          while ( v8 != a1 );
        }
        v5 = a1;
      }
      else
      {
        while ( 1 )
        {
          v8 -= 120LL;
          if ( !(unsigned __int8)lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(v7, v9, v8) )
            break;
          CHX_MTF_DS::UDPEntry::operator=(v5, v8);
          v5 = v8;
        }
      }
      CHX_MTF_DS::UDPEntry::operator=(v5, (__int64)v9);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v9);
    }
  }
}
