/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x18029207C
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1802807B8 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x18028BA84 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18028E5A8 (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18028FEE8 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180290CF8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::SelectSystemTool(
        AppCustomizedMenuMap *this,
        HWND a2,
        const enum InputDialCommon::InputDialMenuGlobalTool *a3,
        bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const struct InputDialMenuItem *v10; // rbx
  const struct InputDialMenuItem *v11; // rsi
  const struct InputDialMenuItem *v12; // rdi
  bool v13; // al
  __int64 v14; // rax
  __int64 v15; // xmm6_8
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // ebx
  const struct InputDialMenuItem *v20[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HWND v24; // [rsp+88h] [rbp+28h] BYREF

  v24 = a2;
  v20[1] = (const struct InputDialMenuItem *)-2LL;
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64)this,
      (__int64)v20,
      (__int64)&v24);
    v10 = v20[0];
    if ( v20[0] != *(const struct InputDialMenuItem **)this )
    {
      v21 = 0LL;
      v22 = 0LL;
      MenuSection::GetTools(**((_QWORD **)v20[0] + 5), (__int64)&v21);
      v11 = (const struct InputDialMenuItem *)*((_QWORD *)&v21 + 1);
      if ( (*((_QWORD *)&v21 + 1) - (_QWORD)v21) / 168LL )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
          v20,
          (const struct InputDialMenuItem *)v21,
          *((const struct InputDialMenuItem **)&v21 + 1),
          (int *)a3);
        v12 = v20[0];
        v13 = v20[0] != v11;
        *a4 = v20[0] != v11;
        if ( v13 )
        {
          v14 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)this, &v24);
          v15 = *(_QWORD *)(v14 + 24);
          v16 = *(_DWORD *)(v14 + 32);
          v17 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)this, &v24);
          *(_QWORD *)(v17 + 36) = v15;
          *(_DWORD *)(v17 + 44) = v16;
          v18 = (__int64)((__int64)v12 - v21) / 168;
          *(_QWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)this, &v24) + 24) = (unsigned int)v18;
          v19 = *(_DWORD *)(168LL * (unsigned int)v18 + *(_QWORD *)(**((_QWORD **)v10 + 5) + 8LL));
          *(_DWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)this, &v24) + 32) = v19;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v21);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
