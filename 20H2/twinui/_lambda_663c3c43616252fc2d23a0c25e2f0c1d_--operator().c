/*
 * XREFs of _lambda_663c3c43616252fc2d23a0c25e2f0c1d_::operator() @ 0x18024C180
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x180250BE0 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18024BEF4 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180252F48 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator_ea_180252F48.c)
 */

__int64 __fastcall lambda_663c3c43616252fc2d23a0c25e2f0c1d_::operator()(__int64 **a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v4 = **a1;
    if ( *(_BYTE *)a1[1] && *(_BYTE *)a1[2] )
      *(_QWORD *)std::map<HWND__ *,unsigned __int64>::operator[](a1[3] + 75, (__int64)&v4) = *a1[4];
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        a1[3] + 75,
        &v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20A,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v1);
  }
  return 0LL;
}
