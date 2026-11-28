/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180201F78
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x1801F1224 (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x1800C3400 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1801FE918 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x1802010C8 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18020115C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180203848 (-Initialize@MenuSection@@QEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 *v11; // rax
  const char *v12; // r9
  int *v13; // rax
  int v14; // edi
  _DWORD *v15; // rbx
  unsigned int v16; // [rsp+30h] [rbp-28h]
  int *v17; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 v20; // [rsp+68h] [rbp+10h] BYREF
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = a3;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x152u,
    "AddMenuSection: to 0x%08x",
    a2);
  std::make_shared<MenuSection,HWND__ * &>(&v17, &v21);
  if ( !v17 )
  {
    v8 = -2147024882;
    v9 = 342LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v8);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    return (unsigned int)v8;
  }
  v8 = MenuSection::Initialize(v17, a4, a5);
  if ( v8 < 0 )
  {
    v9 = 343LL;
    goto LABEL_3;
  }
  try
  {
    v11 = (unsigned __int64 *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](a1, (__int64)&v20);
    std::vector<std::shared_ptr<MenuSection>>::push_back(v11, (unsigned __int64)&v17);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x15C,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v12);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    return v16;
  }
  v13 = (int *)std::map<HWND__ *,unsigned int>::operator[]((__int64)(a1 + 2), &v20);
  v14 = *v13;
  *v17 = *v13;
  v15 = a6;
  *a6 = v14;
  *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[]((__int64)(a1 + 2), &v20) = v14 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x162u,
    "Menu Section created with section Id : %d",
    *v15);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  return 0LL;
}
