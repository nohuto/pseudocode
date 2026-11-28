/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FFCC8
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1801FFF20 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18009E198 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1801FBE30 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801FCA98 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1801FD1E0 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1801FD57C (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202D84 (-ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1802063E0 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  __int64 v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v12[128]; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v13[13]; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned __int16 *v14[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v10);
    v2 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v11, L"LaunchMode=Home");
    v3 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>(v2, L"&x=");
    v4 = std::basic_ostream<unsigned short>::operator<<(v3);
    v5 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v4, L"&y=");
    std::basic_ostream<unsigned short>::operator<<(v5);
    std::basic_stringbuf<unsigned short>::str(v12, v14);
    v6 = (const unsigned __int16 *)v14;
    if ( v14[3] >= (unsigned __int16 *)8 )
      v6 = v14[0];
    v7 = CPenWorkspaceExperienceManager::ShowInternal(this, v6);
    std::wstring::_Tidy((void **)v14, 1, 0LL);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v13);
    v13[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)v13);
    result = v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x527,
                           (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                           v8);
  }
  return result;
}
