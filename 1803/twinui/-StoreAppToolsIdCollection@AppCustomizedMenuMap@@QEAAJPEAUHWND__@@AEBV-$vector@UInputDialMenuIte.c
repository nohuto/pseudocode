/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180205BE4
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1801F6D84 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x180201290 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x180208BE0 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 *v4; // r14
  _QWORD *v5; // rax
  int *v6; // rdi
  _QWORD *v7; // rax
  const char *v8; // r9
  _QWORD *v9; // rbx
  bool v10; // al
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  unsigned int i; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = a2;
  try
  {
    v4 = (__int64 *)(a1 + 32);
    v5 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[]((__int64 *)(a1 + 32), &v17);
    v5[1] = *v5;
    for ( i = 0; i < (unsigned __int64)((a3[1] - *a3) / 168LL); ++i )
    {
      v6 = (int *)(*a3 + 168LL * i);
      v7 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](v4, &v17);
      v9 = v7;
      v10 = (unsigned __int64)v6 < v7[1] && *v7 <= (unsigned __int64)v6;
      v11 = v9[2];
      if ( v10 )
      {
        v12 = ((__int64)v6 - *v9) >> 2;
        if ( v9[1] == v11 )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9);
        v13 = *(_DWORD *)(*v9 + 4 * v12);
      }
      else
      {
        if ( v9[1] == v11 )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9);
        v13 = *v6;
      }
      *(_DWORD *)v9[1] = v13;
      v9[1] += 4LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x532,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v8);
  }
  return 0LL;
}
