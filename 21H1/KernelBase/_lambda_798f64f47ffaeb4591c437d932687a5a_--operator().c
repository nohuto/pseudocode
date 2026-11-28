/*
 * XREFs of _lambda_798f64f47ffaeb4591c437d932687a5a_::operator() @ 0x180018218
 * Callers:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800181A8 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_798f64f47ffaeb4591c437d932687a5a_::operator()(__int64 a1)
{
  char **v2; // rax
  char *v3; // rdx
  int v5; // r10d
  int v6; // edx
  _QWORD *v7; // r9
  _WORD *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  const char *v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int v14; // [rsp+20h] [rbp-18h]
  char *v15; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL,
      v14);
    return v13;
  }
  v2 = *(char ***)(a1 + 8);
  v3 = *v2;
  if ( !*v2 || !*(_WORD *)v3 )
    return 0LL;
  if ( *(_WORD *)v3 == 92 )
  {
    v15 = *v2;
    v11 = "Path %ws";
    v12 = 44LL;
    goto LABEL_15;
  }
  v5 = 0;
  v6 = 0;
  **(_DWORD **)(a1 + 16) = 1;
  v7 = *(_QWORD **)(a1 + 8);
  v8 = (_WORD *)*v7;
  if ( !*(_WORD *)*v7 )
  {
LABEL_10:
    if ( v8[v6 - 1] != 92 && v6 - v5 > 255 )
    {
      LODWORD(v15) = v6;
      v11 = "i %d";
      v12 = 77LL;
      v13 = -2147009078;
      goto LABEL_16;
    }
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0LL;
  while ( 1 )
  {
    if ( v8[v10] != 92 )
      goto LABEL_9;
    if ( v5 == v6 )
      break;
    if ( v6 - v5 > 255 )
    {
      LODWORD(v15) = v6;
      v11 = "i %d";
      v12 = 61LL;
      v13 = -2147009078;
      goto LABEL_16;
    }
    v5 = v6 + 1;
    if ( v8[v10 + 1] )
    {
      ++**(_DWORD **)(a1 + 16);
      v8 = **(_WORD ***)(a1 + 8);
    }
LABEL_9:
    ++v9;
    ++v6;
    v10 = v9;
    if ( !v8[v9] )
      goto LABEL_10;
  }
  LODWORD(v15) = v6;
  v11 = "i %d";
  v12 = 58LL;
LABEL_15:
  v13 = -2147024735;
LABEL_16:
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v12,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v13,
    (int)v11,
    v15);
  return v13;
}
