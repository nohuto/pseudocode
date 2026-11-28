/*
 * XREFs of _lambda_6653e6f7f92ce97e457d03848f222051_::operator() @ 0x180031630
 * Callers:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800315C4 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6653e6f7f92ce97e457d03848f222051_::operator()(__int64 a1)
{
  _WORD *v2; // rcx
  int v4; // r10d
  int v5; // ecx
  _QWORD *v6; // r9
  _WORD *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rbx
  _WORD *v10; // r11
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v11 = -2147024809;
    v12 = 40LL;
    goto LABEL_18;
  }
  v2 = **(_WORD ***)(a1 + 8);
  if ( !v2 || !*v2 )
    return 0LL;
  if ( *v2 == 92 )
  {
    v11 = -2147024735;
    v12 = 44LL;
    goto LABEL_18;
  }
  v4 = 0;
  v5 = 0;
  **(_DWORD **)(a1 + 16) = 1;
  v6 = *(_QWORD **)(a1 + 8);
  v7 = (_WORD *)*v6;
  if ( !*(_WORD *)*v6 )
  {
LABEL_10:
    if ( v7[v5 - 1] != 92 && v5 - v4 > 255 )
    {
      v11 = -2147009078;
      v12 = 77LL;
      goto LABEL_18;
    }
    return 0LL;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = (_WORD *)*v6;
  while ( 1 )
  {
    v7 = v10;
    if ( v10[v9] != 92 )
      goto LABEL_9;
    if ( v4 == v5 )
      break;
    if ( v5 - v4 > 255 )
    {
      v11 = -2147009078;
      v12 = 61LL;
      goto LABEL_18;
    }
    v4 = v5 + 1;
    if ( v10[v9 + 1] )
    {
      ++**(_DWORD **)(a1 + 16);
      v7 = **(_WORD ***)(a1 + 8);
    }
LABEL_9:
    ++v8;
    ++v5;
    v10 = v7;
    v9 = v8;
    if ( !v7[v8] )
      goto LABEL_10;
  }
  v11 = -2147024735;
  v12 = 58LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v11,
    v13);
  return v11;
}
