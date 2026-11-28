/*
 * XREFs of ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x18021F548
 * Callers:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180216174 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180216174 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1802167F8 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::basic_ostream<unsigned short> *__fastcall std::basic_ostream<unsigned short>::flush(
        std::basic_ostream<unsigned short> *this)
{
  __int64 v2; // rcx
  std::ios_base *v3; // rcx
  std::basic_ostream<unsigned short>::sentry _Ok; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) + 72] )
  {
    std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, this);
    if ( _Ok._Ok )
    {
      v2 = *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) + 72];
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2) == -1 )
      {
        v3 = (std::ios_base *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
        std::ios_base::clear(v3, LOBYTE(v3->_Mystate) | 4, 0);
      }
    }
    std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  }
  return this;
}
