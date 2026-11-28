/*
 * XREFs of _lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator() @ 0x18006B754
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18017B218 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Concurrency::create_task__lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x18006B57C (Concurrency--create_task__lambda_49260f0f8645bb3eac5141ba202da807___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800D5524 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800D5C74 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18022C454 (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator()(__int64 **a1)
{
  int IsAppxTheme; // eax
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 *v6; // rdx
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-38h]
  _BYTE v10[48]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  char v12; // [rsp+90h] [rbp+10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF

  v13 = **a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v13, &v12);
  v3 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    if ( v12 )
    {
      v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v10);
      v6 = *a1;
      *(_QWORD *)&v7 = a1[1];
      *((_QWORD *)&v7 + 1) = v6;
      Concurrency::create_task__lambda_49260f0f8645bb3eac5141ba202da807___(&v8, &v7, v5);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)IsAppxTheme,
      -2);
    return v3;
  }
}
