/*
 * XREFs of ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x180201AAC
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18005AD70 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall CAssocProgidElement::_IsOnLocalMachineOnlyList(CAssocProgidElement *this, const unsigned __int16 *a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  char v5; // bl
  _QWORD *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  InitOnceExecuteOnce(
    &stru_18067D448,
    (PINIT_ONCE_FN)lambda_0de51b539307fccd20f7137b54ef81f5_::_lambda_invoker_cdecl_,
    0LL,
    (LPVOID *)&v7);
  v3 = v7;
  if ( !v7 )
    return 1;
  v4 = 0LL;
  if ( !v7[1] )
    return 0;
  v5 = 1;
  while ( CompareStringOrdinal(*(LPCWCH *)(*v3 + 8 * v4), -1, a2, -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v4 >= v3[1] )
      return 0;
  }
  return v5;
}
