/*
 * XREFs of _lambda_6653e6f7f92ce97e457d03848f222051_::operator() @ 0x18002C8B8
 * Callers:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18002C854 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6653e6f7f92ce97e457d03848f222051_::operator()(__int64 a1)
{
  _WORD *v1; // rdx
  int v3; // r10d
  int v4; // edx
  _QWORD *v5; // r9
  _WORD *v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rbx
  _WORD *v9; // r11
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v10 = -2147024809;
    v11 = 40LL;
    goto LABEL_18;
  }
  v1 = **(_WORD ***)(a1 + 8);
  if ( !v1 || !*v1 )
    return 0LL;
  if ( *v1 == 92 )
  {
    v10 = -2147024735;
    v11 = 44LL;
    goto LABEL_18;
  }
  v3 = 0;
  v4 = 0;
  **(_DWORD **)(a1 + 16) = 1;
  v5 = *(_QWORD **)(a1 + 8);
  v6 = (_WORD *)*v5;
  if ( !*(_WORD *)*v5 )
  {
LABEL_10:
    if ( v6[v4 - 1] != 92 && v4 - v3 > 255 )
    {
      v10 = -2147009078;
      v11 = 77LL;
      goto LABEL_18;
    }
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = (_WORD *)*v5;
  while ( 1 )
  {
    v6 = v9;
    if ( v9[v8] != 92 )
      goto LABEL_9;
    if ( v3 == v4 )
      break;
    if ( v4 - v3 > 255 )
    {
      v10 = -2147009078;
      v11 = 61LL;
      goto LABEL_18;
    }
    v3 = v4 + 1;
    if ( v9[v8 + 1] )
    {
      ++**(_DWORD **)(a1 + 16);
      v6 = **(_WORD ***)(a1 + 8);
    }
LABEL_9:
    ++v7;
    ++v4;
    v9 = v6;
    v8 = v7;
    if ( !v6[v7] )
      goto LABEL_10;
  }
  v10 = -2147024735;
  v11 = 58LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v10);
  return v10;
}
