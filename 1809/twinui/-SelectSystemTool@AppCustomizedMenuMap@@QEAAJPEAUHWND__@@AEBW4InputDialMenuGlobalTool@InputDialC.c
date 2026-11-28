/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x180276584
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1802648F8 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA8D0 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800AA9CC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180262114 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x18026F820 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMen_ea_18026F820.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x1802723D0 (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180273670 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180274EE8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectSystemTool(
        RTL_SRWLOCK *this,
        HWND a2,
        const enum InputDialCommon::InputDialMenuGlobalTool *a3,
        bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v10; // r14
  const struct InputDialMenuItem *v11; // rbx
  const struct InputDialMenuItem *v12; // rsi
  const struct InputDialMenuItem *v13; // rdi
  bool v14; // al
  __int64 v15; // rax
  __int64 v16; // xmm6_8
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rsi
  int v20; // ebx
  __int64 **v21; // [rsp+20h] [rbp-40h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HWND v26; // [rsp+98h] [rbp+38h] BYREF

  v26 = a2;
  v22[1] = (RTL_SRWLOCK *)-2LL;
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v22, this);
    v10 = (__int64 *)&this[1];
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64)&this[1],
      (__int64)&v21,
      (__int64)&v26);
    v11 = (const struct InputDialMenuItem *)v21;
    if ( v21 != this[1].Ptr )
    {
      v23 = 0LL;
      v24 = 0LL;
      MenuSection::GetTools(*v21[5], (__int64)&v23);
      v12 = (const struct InputDialMenuItem *)*((_QWORD *)&v23 + 1);
      if ( (*((_QWORD *)&v23 + 1) - (_QWORD)v23) / 168LL )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
          (const struct InputDialMenuItem **)&v21,
          (const struct InputDialMenuItem *)v23,
          *((const struct InputDialMenuItem **)&v23 + 1),
          (int *)a3);
        v13 = (const struct InputDialMenuItem *)v21;
        v14 = v21 != (__int64 **)v12;
        *a4 = v21 != (__int64 **)v12;
        if ( v14 )
        {
          v15 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, &v26);
          v16 = *(_QWORD *)(v15 + 24);
          v17 = *(_DWORD *)(v15 + 32);
          v18 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, &v26);
          *(_QWORD *)(v18 + 36) = v16;
          *(_DWORD *)(v18 + 44) = v17;
          v19 = (__int64)((__int64)v13 - v23) / 168;
          *(_QWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, &v26) + 24) = (unsigned int)v19;
          v20 = *(_DWORD *)(168LL * (unsigned int)v19 + *(_QWORD *)(**((_QWORD **)v11 + 5) + 8LL));
          *(_DWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, &v26) + 32) = v20;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v23);
    }
    SRWExclusiveLock::~SRWExclusiveLock(v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
