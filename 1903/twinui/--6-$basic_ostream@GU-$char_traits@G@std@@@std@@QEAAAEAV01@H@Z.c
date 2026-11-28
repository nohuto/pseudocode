/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x18028F4C4
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18028F19C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800AF6B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180215884 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1802160E0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180216174 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1802167F8 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::basic_ostream<unsigned short> *__fastcall std::basic_ostream<unsigned short>::operator<<(
        std::basic_ostream<unsigned short> *this,
        int _Val)
{
  std::basic_ostream<unsigned short> *v2; // rdi
  int v3; // ebx
  const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *v4; // r14
  __int64 v5; // rcx
  char *v6; // r9
  int v7; // eax
  char v8; // dl
  char *v10; // rdx
  int v11; // eax
  int v12; // eax
  char v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]
  std::basic_ostream<unsigned short>::sentry _Ok; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v16[40]; // [rsp+70h] [rbp-28h] BYREF
  int _State; // [rsp+B0h] [rbp+18h]
  std::locale _Loc; // [rsp+B8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, this);
  if ( _Ok._Ok )
  {
    std::locale::locale(&_Loc, *(const std::locale **)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 64]);
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(&_Loc);
    std::locale::~locale(&_Loc);
    try
    {
      v5 = *(_QWORD *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 72];
      v13 = 0;
      v14 = v5;
      ((void (__fastcall *)(const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *, _BYTE *, char *))v4->do_put)(
        v4,
        v16,
        &v13);
      if ( v16[0] )
        v3 = 4;
      _State = v3;
    }
    catch ( ... )
    {
      v10 = &this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
      v11 = *((_DWORD *)v10 + 4) | 4;
      if ( !*((_QWORD *)v10 + 9) )
        LOBYTE(v11) = v10[16] | 4;
      v12 = v11 & 0x17;
      *((_DWORD *)v10 + 4) = v12;
      if ( (v12 & *((_DWORD *)v10 + 5)) != 0 )
        throw;
      v2 = this;
      v3 = _State;
    }
  }
  v6 = &v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)];
  if ( v3 )
  {
    v7 = v3 | *((_DWORD *)v6 + 4);
    v8 = v7 | 4;
    if ( *((_QWORD *)v6 + 9) )
      v8 = v7;
    std::ios_base::clear((std::ios_base *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)], v8, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  return v2;
}
