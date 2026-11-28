/*
 * XREFs of ?GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025AAB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x180150898 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator() @ 0x18025A538 (_lambda_ca1c9542eb0c9328a5e2915e6dcb0128_--operator().c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x18025C4CC (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::GetAllEntries(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned __int16 ***v8; // rax
  unsigned __int16 **v9; // r14
  unsigned __int16 **v10; // rsi
  __int64 v11; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-B8h] BYREF
  void *v14[16]; // [rsp+30h] [rbp-A8h] BYREF

  v13[1] = -2LL;
  std::vector<CHX_MTF_DS::UDPEntry>::clear((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)a2);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v4 != v5 )
  {
    v6 = 0;
    if ( (v5 - v4) >> 4 )
    {
      v7 = 0LL;
      do
      {
        v8 = *(unsigned __int16 ****)(v4 + 16 * v7);
        v9 = v8[1];
        v10 = *v8;
        if ( *v8 != v9 )
        {
          v13[0] = a1;
          do
          {
            v11 = lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()(v13, (__int64)v14, *v10);
            std::vector<CHX_MTF_DS::UDPEntry>::push_back(a2, v11);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v14);
            ++v10;
          }
          while ( v10 != v9 );
        }
        ++v6;
        v4 = *(_QWORD *)(a1 + 8);
        v7 = v6;
      }
      while ( v6 < (unsigned __int64)((*(_QWORD *)(a1 + 16) - v4) >> 4) );
    }
  }
  return (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) / 120LL;
}
