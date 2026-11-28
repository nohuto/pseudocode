/*
 * XREFs of ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180216174
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180215030 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x180216874 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x18021F548 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x18028F4C4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x18021F548 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::basic_ostream<unsigned short>::sentry::sentry(
        std::basic_ostream<unsigned short>::sentry *this,
        std::basic_ostream<unsigned short> *_Ostr)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  std::basic_ostream<unsigned short> *v7; // rcx

  this->_Myostr = _Ostr;
  v4 = *(_QWORD *)_Ostr->gap0;
  v5 = *(_QWORD *)&_Ostr->gap0[*(int *)(v4 + 4) + 72];
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v4 = *(_QWORD *)_Ostr->gap0;
  }
  v6 = *(int *)(v4 + 4);
  if ( !*(_DWORD *)&_Ostr->gap0[v6 + 16] )
  {
    v7 = *(std::basic_ostream<unsigned short> **)&_Ostr->gap0[v6 + 80];
    if ( v7 )
    {
      std::basic_ostream<unsigned short>::flush(v7);
      v4 = *(_QWORD *)_Ostr->gap0;
    }
  }
  this->_Ok = *(_DWORD *)&_Ostr->gap0[*(int *)(v4 + 4) + 16] == 0;
}
