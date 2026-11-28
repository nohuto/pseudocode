/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180208800
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180205E60 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801F0980 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180200DCC (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppCustomizedMenuMap::_IsActionInDefaultTools(__int64 a1)
{
  unsigned int v1; // ebx
  char v2; // di
  const char *v3; // r9
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-78h] BYREF
  __int64 v8; // [rsp+40h] [rbp-68h]
  int v9; // [rsp+48h] [rbp-60h]
  int v10; // [rsp+4Ch] [rbp-5Ch]
  _OWORD v11[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v1 = 0;
  v2 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = -1;
  v10 = -1;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)&v7, a1 + 56);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x65C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v3);
    v1 = 0;
    v2 = 0;
  }
  v4 = (__int64)(*((_QWORD *)&v7 + 1) - v7) >> 2;
  if ( v4 )
  {
    v5 = 0LL;
    while ( *(_DWORD *)(v7 + 4 * v5) != 8 )
    {
      v5 = ++v1;
      if ( v1 >= v4 )
        goto LABEL_8;
    }
    v2 = 1;
  }
LABEL_8:
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v11);
  std::vector<HWND__ *>::_Tidy((__int64)&v7);
  return v2;
}
