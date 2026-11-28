/*
 * XREFs of _lambda_6653e6f7f92ce97e457d03848f222051_::operator() @ 0x18009015C
 * Callers:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180028258 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6653e6f7f92ce97e457d03848f222051_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  _WORD *v5; // rcx
  int v6; // r10d
  int v7; // ecx
  _QWORD *v8; // r9
  _WORD *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024809;
    v3 = 40LL;
    goto LABEL_3;
  }
  v5 = **(_WORD ***)(a1 + 8);
  if ( !v5 || !*v5 )
    return 0LL;
  if ( *v5 == 92 )
  {
    v2 = -2147024735;
    v3 = 44LL;
    goto LABEL_3;
  }
  v6 = 0;
  v7 = 0;
  **(_DWORD **)(a1 + 16) = 1;
  v8 = *(_QWORD **)(a1 + 8);
  v9 = (_WORD *)*v8;
  if ( !*(_WORD *)*v8 )
  {
LABEL_16:
    if ( v9[v7 - 1] != 92 && v7 - v6 > 255 )
    {
      v2 = -2147009078;
      v3 = 77LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( 1 )
  {
    if ( v9[v11] != 92 )
      goto LABEL_15;
    if ( v6 == v7 )
      break;
    if ( v7 - v6 > 255 )
    {
      v2 = -2147009078;
      v3 = 61LL;
      goto LABEL_3;
    }
    v6 = v7 + 1;
    if ( v9[v11 + 1] )
    {
      ++**(_DWORD **)(a1 + 16);
      v9 = **(_WORD ***)(a1 + 8);
    }
LABEL_15:
    ++v10;
    ++v7;
    v11 = v10;
    if ( !v9[v10] )
      goto LABEL_16;
  }
  v2 = -2147024735;
  v3 = 58LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v2);
  return v2;
}
