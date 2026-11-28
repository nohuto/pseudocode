/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180215030
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18028F19C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180053D60 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180216174 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1802167F8 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18021FEB0 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::basic_ostream<unsigned short> *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(
        std::basic_ostream<unsigned short> *_Ostr,
        const wchar_t *_Val)
{
  std::basic_ostream<unsigned short> *v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rsi
  int v9; // eax
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  std::ios_base *v12; // rcx
  int v13; // edx
  char *v15; // rdx
  int v16; // eax
  int v17; // eax
  std::basic_ostream<unsigned short>::sentry _Ok; // [rsp+28h] [rbp-40h] BYREF

  v3 = _Ostr;
  v4 = 0;
  v5 = std::char_traits<unsigned short>::length(_Val);
  v6 = v5;
  v7 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 40];
  if ( v7 <= 0 || v7 <= v5 )
    v8 = 0LL;
  else
    v8 = v7 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, v3);
  if ( _Ok._Ok )
  {
    v9 = *(_DWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 24] & 0x1C0;
    if ( v9 != 64 )
    {
      while ( v8 > 0 )
      {
        try
        {
          v10 = std::basic_streambuf<unsigned short>::sputc(
                  *(std::basic_streambuf<unsigned short> **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
                  *(_WORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]);
        }
        catch ( ... )
        {
          v15 = &_Ostr->gap0[*(int *)(*(_QWORD *)_Ostr->gap0 + 4LL)];
          v16 = *((_DWORD *)v15 + 4) | 4;
          if ( !*((_QWORD *)v15 + 9) )
            LOBYTE(v16) = v15[16] | 4;
          v17 = v16 & 0x17;
          *((_DWORD *)v15 + 4) = v17;
          if ( (v17 & *((_DWORD *)v15 + 5)) != 0 )
            throw;
          v3 = _Ostr;
          v4 = 0;
          goto LABEL_18;
        }
        if ( v10 == 0xFFFF )
          goto LABEL_15;
        --v8;
      }
    }
    v11 = *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72];
    if ( (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v11 + 72LL))(v11, _Val, v6) == v6 )
    {
      while ( v8 > 0 )
      {
        if ( std::basic_streambuf<unsigned short>::sputc(
               *(std::basic_streambuf<unsigned short> **)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 72],
               *(_WORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 88]) == 0xFFFF )
          goto LABEL_15;
        --v8;
      }
    }
    else
    {
LABEL_15:
      v4 = 4;
    }
    *(_QWORD *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL) + 40] = 0LL;
  }
  else
  {
    v4 = 4;
  }
LABEL_18:
  v12 = (std::ios_base *)&v3->gap0[*(int *)(*(_QWORD *)v3->gap0 + 4LL)];
  if ( v4 )
  {
    v13 = v4 | v12->_Mystate | 4;
    if ( v12[1].__vftable )
      v13 = v4 | v12->_Mystate;
    std::ios_base::clear(v12, v13, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  return v3;
}
