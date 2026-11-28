/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180277830
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180268B78 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA8D0 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800AA9CC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18023D5AC (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x180272508 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v5; // r14
  _QWORD *v6; // rax
  int *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  bool v10; // al
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  unsigned int i; // esi
  const char *v15; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = a2;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v18, (RTL_SRWLOCK *)(a1 + 40));
  v5 = (__int64 *)(a1 + 48);
  try
  {
    v6 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[]((__int64 *)(a1 + 48), &v19);
    v6[1] = *v6;
    for ( i = 0; i < (unsigned __int64)((a3[1] - *a3) / 168LL); ++i )
    {
      v7 = (int *)(*a3 + 168LL * i);
      v8 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](v5, &v19);
      v9 = v8;
      v10 = (unsigned __int64)v7 < v8[1] && *v8 <= (unsigned __int64)v7;
      v11 = v9[2];
      if ( v10 )
      {
        v12 = ((__int64)v7 - *v9) >> 2;
        if ( v9[1] == v11 )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9);
        v13 = *(_DWORD *)(*v9 + 4 * v12);
      }
      else
      {
        if ( v9[1] == v11 )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9);
        v13 = *v7;
      }
      *(_DWORD *)v9[1] = v13;
      v9[1] += 4LL;
    }
    SRWExclusiveLock::~SRWExclusiveLock(&v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x664,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v15);
  }
  return result;
}
