/*
 * XREFs of _lambda_73c07227c577c762ed0bc6ad1f30a4f2_::operator() @ 0x1802842B8
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x180288630 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x180283F78 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18028A920 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator_ea_18028A920.c)
 */

__int64 __fastcall lambda_73c07227c577c762ed0bc6ad1f30a4f2_::operator()(__int64 a1)
{
  const char *v1; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *menuWindowHandle; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    menuWindowHandle = **(HWND__ ***)a1;
    if ( **(_BYTE **)(a1 + 8) && **(_BYTE **)(a1 + 16) )
      *std::map<HWND__ *,unsigned __int64>::operator[](
         (std::map<HWND__ *,unsigned __int64> *)(*(_QWORD *)(a1 + 24) + 592LL),
         &menuWindowHandle) = **(_QWORD **)(a1 + 32);
    else
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        (std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64> >,0> > *)(*(_QWORD *)(a1 + 24) + 592LL),
        &menuWindowHandle);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x204u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v1);
  }
  return 0LL;
}
