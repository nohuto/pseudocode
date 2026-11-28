/*
 * XREFs of std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__CHX_MTF_DS::UDPEntry_ @ 0x18004862C
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180048C08 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _lambda_cefff0f36611120718ea7a80f32d0a0c_::operator() @ 0x180049440 (_lambda_cefff0f36611120718ea7a80f32d0a0c_--operator().c)
 *     ??$_Move_backward@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00@Z @ 0x18011D4CC (--$_Move_backward@PEAVUDPEntry@CHX_MTF_DS@@PEAV12@@std@@YAPEAVUDPEntry@CHX_MTF_DS@@PEAV12@00@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x180123640 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__CHX_MTF_DS::UDPEntry_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 i; // r8
  _BYTE v11[128]; // [rsp+20h] [rbp-A8h] BYREF

  if ( a1 != a2 )
  {
    v2 = a1 + 120;
    if ( a1 + 120 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = v2;
        CHX_MTF_DS::UDPEntry::UDPEntry(v11, v2);
        if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v7, v11, a1) )
        {
          std::_Move_backward<CHX_MTF_DS::UDPEntry *,CHX_MTF_DS::UDPEntry *>(a1, v2, v5 + 240);
          v6 = a1;
        }
        else
        {
          v9 = v5;
          for ( i = v5; (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v8, v11, i); i = v9 )
          {
            CHX_MTF_DS::UDPEntry::operator=(v6, v9);
            v6 = v9;
            v9 -= 120LL;
          }
        }
        CHX_MTF_DS::UDPEntry::operator=(v6, v11);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v11);
        v2 += 120LL;
        v5 += 120LL;
      }
      while ( v2 != a2 );
    }
  }
}
