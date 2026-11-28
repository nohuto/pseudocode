/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x180255B00
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18024EEA0 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180255D24 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

void __fastcall std::basic_ostream<unsigned short>::_Osfx(std::basic_ostream<unsigned short> *this)
{
  __int64 v2; // rcx
  std::ios_base *v3; // rcx
  int Mystate; // edx

  try
  {
    v2 = *(int *)(*(_QWORD *)this->gap0 + 4LL);
    if ( !*(_DWORD *)&this->gap0[v2 + 16]
      && (this->gap0[v2 + 24] & 2) != 0
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap0[v2 + 72] + 104LL))(*(_QWORD *)&this->gap0[v2 + 72]) == -1 )
    {
      v3 = (std::ios_base *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
      Mystate = v3->_Mystate | 4;
      if ( v3[1].__vftable )
        Mystate = v3->_Mystate;
      std::ios_base::clear(v3, Mystate | 4, 0);
    }
  }
  catch ( ... )
  {
  }
}
