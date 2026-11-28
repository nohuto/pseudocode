/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x180204B2C
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1801F2C04 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1801F7258 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x1801FE724 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18020115C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18020295C (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18020371C (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18020A674 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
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
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  int v20; // ebx
  const struct InputDialMenuItem *v21[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HWND v25; // [rsp+88h] [rbp+28h] BYREF

  v25 = a2;
  v21[1] = (const struct InputDialMenuItem *)-2LL;
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      this,
      v21,
      &v25);
    v10 = v21[0];
    if ( v21[0] != *(const struct InputDialMenuItem **)this )
    {
      v22 = 0LL;
      v23 = 0LL;
      MenuSection::GetTools(**((_QWORD **)v21[0] + 5), (__int64)&v22);
      v11 = (const struct InputDialMenuItem *)*((_QWORD *)&v22 + 1);
      if ( (*((_QWORD *)&v22 + 1) - (_QWORD)v22) / 168LL )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
          v21,
          (const struct InputDialMenuItem *)v22,
          *((const struct InputDialMenuItem **)&v22 + 1),
          (int *)a3);
        v12 = v21[0];
        v13 = v21[0] != v11;
        *a4 = v21[0] != v11;
        if ( v13 )
        {
          v14 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](this, (__int64)&v25);
          v15 = *(_QWORD *)(v14 + 24);
          v16 = *(_DWORD *)(v14 + 32);
          v17 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](this, (__int64)&v25);
          *(_QWORD *)(v17 + 36) = v15;
          *(_DWORD *)(v17 + 44) = v16;
          v18 = (__int64)((__int64)v12
                        + ((unsigned __int128)((__int64)((__int64)v12 - v22) * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)
                        - v22) >> 7;
          v19 = (unsigned int)v18 + (v18 >> 63);
          *(_QWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](this, (__int64)&v25) + 24) = (unsigned int)v19;
          v20 = *(_DWORD *)(168 * v19 + *(_QWORD *)(**((_QWORD **)v10 + 5) + 8LL));
          *(_DWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](this, (__int64)&v25) + 32) = v20;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v22);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      995LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
