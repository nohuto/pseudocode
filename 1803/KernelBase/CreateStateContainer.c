/*
 * XREFs of CreateStateContainer @ 0x180028000
 * Callers:
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x1800C74EC (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180028070 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-28h]
  _QWORD *v11; // [rsp+20h] [rbp-28h]
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  if ( !a1 )
  {
    v6 = -2147024890;
    v8 = 1215LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v10);
LABEL_11:
    Logging::LogApiSetError(L"CreateStateContainer", v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x4D1, v9, (const char *)0x8007054FLL, (int)v11);
      __debugbreak();
    }
    goto LABEL_7;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v6 = -2147024809;
    v8 = 1216LL;
    goto LABEL_10;
  }
  if ( (unsigned int)(a4 - 1) > 1 )
  {
    v6 = -2147024809;
    v8 = 1217LL;
    goto LABEL_10;
  }
  v12[0] = 0LL;
  v11 = v12;
  v5 = StateContainer::Create();
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      (int)v12);
  }
  else
  {
    v4 = v12[0];
    v6 = 0;
  }
  if ( v6 < 0 )
    goto LABEL_11;
LABEL_7:
  SetLastError_0((unsigned __int16)v6);
  return v4;
}
