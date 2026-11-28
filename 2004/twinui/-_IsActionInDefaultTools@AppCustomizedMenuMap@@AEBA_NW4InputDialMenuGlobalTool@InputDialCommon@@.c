/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180261B2C
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18025F18C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009C9A4 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180259684 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18025A024 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppCustomizedMenuMap::_IsActionInDefaultTools(__int64 a1)
{
  const char *v1; // r9
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  char v5; // di
  __int128 v7; // [rsp+30h] [rbp-78h] BYREF
  __int64 v8; // [rsp+40h] [rbp-68h]
  int v9; // [rsp+48h] [rbp-60h]
  int v10; // [rsp+4Ch] [rbp-5Ch]
  _OWORD v11[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v4 = 0;
    v5 = 0;
    v7 = 0LL;
    v8 = 0LL;
    v9 = -1;
    v10 = -1;
    memset(v11, 0, sizeof(v11));
    v12 = 0LL;
    Windows::Data::Input::RadialControllerActions::operator=((__int64)&v7, a1 + 56);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x661,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v1);
    v4 = 0;
    v5 = 0;
  }
  v2 = (__int64)(*((_QWORD *)&v7 + 1) - v7) >> 2;
  if ( v2 )
  {
    v3 = 0LL;
    while ( *(_DWORD *)(v7 + 4 * v3) != 8 )
    {
      v3 = ++v4;
      if ( v4 >= v2 )
        goto LABEL_8;
    }
    v5 = 1;
  }
LABEL_8:
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v11);
  std::vector<HWND__ *>::_Tidy((__int64)&v7);
  return v5;
}
