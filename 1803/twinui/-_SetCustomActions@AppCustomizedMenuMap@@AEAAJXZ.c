/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180208E2C
 * Callers:
 *     _lambda_50480b72107e79803bd9de45e538a971_::operator() @ 0x1802018A8 (_lambda_50480b72107e79803bd9de45e538a971_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801F0980 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180200DCC (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18020CA38 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x18020CAC8 (-SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV-$map@V-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  const char *v2; // r9
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int128 v7; // [rsp+30h] [rbp-78h] BYREF
  __int64 v8; // [rsp+40h] [rbp-68h]
  int v9; // [rsp+48h] [rbp-60h]
  int v10; // [rsp+4Ch] [rbp-5Ch]
  _OWORD v11[3]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v12; // [rsp+80h] [rbp-28h] BYREF
  __int64 v13; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v15; // [rsp+B0h] [rbp+8h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = -1;
  v10 = -1;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  v13 = 0LL;
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)&v7, (__int64)this + 56);
  }
  catch ( ... )
  {
    v15 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x51F,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v2);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v11);
    std::vector<HWND__ *>::_Tidy((__int64)&v7);
    return v15;
  }
  v3 = InputGlobalToolHandler::SetCustomActions(*((_QWORD *)this + 32), (char *)&v11[1] + 8, v11, &v12, -2LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1313LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v3);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v11);
    std::vector<HWND__ *>::_Tidy((__int64)&v7);
    return v4;
  }
  v3 = InputGlobalToolHandler::SetPerAppCustomActions(*((_QWORD *)this + 32), (char *)this + 160);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1315LL;
    goto LABEL_6;
  }
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v11);
  std::vector<HWND__ *>::_Tidy((__int64)&v7);
  return 0LL;
}
