/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x18021E4E8
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1802167F8 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

void __fastcall std::basic_ostream<unsigned short>::_Osfx(std::basic_ostream<unsigned short> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  std::ios_base *v4; // rcx

  v2 = *(int *)(*(_QWORD *)this->gap0 + 4LL);
  if ( !*(_DWORD *)&this->gap0[v2 + 16] && (this->gap0[v2 + 24] & 2) != 0 )
  {
    v3 = *(_QWORD *)&this->gap0[v2 + 72];
    try
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3) == -1 )
      {
        v4 = (std::ios_base *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
        std::ios_base::clear(v4, v4->_Mystate | 4, 0);
      }
    }
    catch ( ... )
    {
    }
  }
}
