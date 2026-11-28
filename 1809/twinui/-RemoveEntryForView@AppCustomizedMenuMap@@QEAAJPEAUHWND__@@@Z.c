/*
 * XREFs of ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180275B5C
 * Callers:
 *     ?_ProcessWindowDestroyed@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802688F8 (-_ProcessWindowDestroyed@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA8D0 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800AA9CC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??4InputDialCustomizedAppToolsInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800AA9E4 (--4InputDialCustomizedAppToolsInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1800AB0B4 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180262114 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x180270BEC (--0InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18027182C (--1InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18027232C (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x18027A910 (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@@Z @ 0x18027AD4C (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::RemoveEntryForView(RTL_SRWLOCK *this, HWND a2)
{
  int v2; // ebx
  RTL_SRWLOCK *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  HWND v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  RTL_SRWLOCK *v11[2]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v12[48]; // [rsp+58h] [rbp+7h] BYREF

  v11[1] = (RTL_SRWLOCK *)-2LL;
  v2 = (int)a2;
  v9 = a2;
  v4 = this + 1;
  if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)this) )
  {
    InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)v12);
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v11, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64)v4,
      (__int64)&v10,
      (__int64)&v9);
    v5 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     v4,
                     &v9);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v10,
           v5) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x13Au,
        "RemoveEntryForView: for 0x%08x",
        v2);
      v6 = v10;
      InputDialCustomizedAppToolsInfo::operator=((__int64)v12, v10 + 40);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        v4,
        &v9,
        v6);
    }
    SRWExclusiveLock::~SRWExclusiveLock(v11);
    InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v12);
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v11, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64)v4,
      (__int64)&v10,
      (__int64)&v9);
    v7 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     v4,
                     &v9);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v10,
           v7) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x149u,
        "RemoveEntryForView: for 0x%08x",
        v2);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        v4,
        &v9,
        v10);
    }
    SRWExclusiveLock::~SRWExclusiveLock(v11);
  }
  return 0LL;
}
