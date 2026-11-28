/*
 * XREFs of _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator() @ 0x180276578
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x18027B3B0 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x1802762F0 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18027DDC8 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator_ea_18027DDC8.c)
 */

__int64 __fastcall lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()(__int64 **a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v4 = **a1;
    if ( *(_BYTE *)a1[1] && *(_BYTE *)a1[2] )
      *(_QWORD *)std::map<HWND__ *,unsigned __int64>::operator[](a1[3] + 73, (__int64)&v4) = *a1[4];
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        a1[3] + 73,
        &v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x201,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v1);
  }
  return 0LL;
}
