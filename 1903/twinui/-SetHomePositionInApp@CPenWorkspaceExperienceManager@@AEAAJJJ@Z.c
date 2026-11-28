/*
 * XREFs of ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800AFCC8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180215030 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180215D78 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180216478 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x180216874 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021B3C8 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18021FF10 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::SetHomePositionInApp(
        CPenWorkspaceExperienceManager *this,
        int x,
        int y)
{
  std::basic_ostream<unsigned short> *v6; // rax
  std::basic_ostream<unsigned short> *v7; // rax
  std::basic_ostream<unsigned short> *v8; // rax
  std::basic_ostream<unsigned short> *v9; // rax
  std::wstring *p_result; // rdx
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 v13; // rax
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > setHomePositionStream; // [rsp+30h] [rbp-148h] BYREF
  std::wstring result; // [rsp+130h] [rbp-48h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      &setHomePositionStream,
      x);
    v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
           (std::basic_ostream<unsigned short> *)setHomePositionStream.gap10,
           L"LaunchMode=SetHomePosition");
    v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, L"&x=");
    v8 = std::basic_ostream<unsigned short>::operator<<(v7, x);
    v9 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, L"&y=");
    std::basic_ostream<unsigned short>::operator<<(v9, y);
    std::basic_stringbuf<unsigned short>::str(
      (std::basic_stringbuf<unsigned short> *)&setHomePositionStream.gap10[8],
      &result);
    p_result = &result;
    if ( result._Myres >= 8 )
      p_result = (std::wstring *)result._Bx._Ptr;
    v11 = CPenWorkspaceExperienceManager::ReactivateApp(this, p_result->_Bx._Buf);
    std::wstring::_Tidy(&result, 1, 0LL);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&setHomePositionStream.gap90[8]);
    *(_QWORD *)&setHomePositionStream.gap90[8] = std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)&setHomePositionStream.gap90[8]);
    v13 = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x7FEu,
                           "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                           v12);
  }
  return v13;
}
