/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18025EEA8
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180269FA0 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1802315D0 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18025A4FC (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 */

__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v4; // r14
  __int64 *v5; // rcx
  _QWORD *v6; // rax
  int *v7; // rdi
  _QWORD *v8; // rax
  const char *v9; // r9
  _QWORD *v10; // rbx
  bool v11; // al
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // eax
  unsigned int i; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = a2;
  v4 = (__int64 *)(a1 + 32);
  v5 = (__int64 *)(a1 + 32);
  try
  {
    v6 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](v5, &v18);
    v6[1] = *v6;
    for ( i = 0; i < (unsigned __int64)((a3[1] - *a3) / 168LL); ++i )
    {
      v7 = (int *)(*a3 + 168LL * i);
      v8 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](v4, &v18);
      v10 = v8;
      v11 = (unsigned __int64)v7 < v8[1] && *v8 <= (unsigned __int64)v7;
      v12 = v10[2];
      if ( v11 )
      {
        v13 = ((__int64)v7 - *v10) >> 2;
        if ( v10[1] == v12 )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v10);
        v14 = *(_DWORD *)(*v10 + 4 * v13);
      }
      else
      {
        if ( v10[1] == v12 )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v10);
        v14 = *v7;
      }
      *(_DWORD *)v10[1] = v14;
      v10[1] += 4LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x532,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v9);
  }
  return 0LL;
}
