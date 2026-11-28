/*
 * XREFs of GetSharedLocalFolder @ 0x18006DF10
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800299D8 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3, unsigned __int16 *a4)
{
  int SharedLocalFolder; // eax
  int v6; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  DWORD v10; // ecx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v8 = 295LL;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v8 = 296LL;
    goto LABEL_15;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v6 = -2147024809;
      v8 = 299LL;
      goto LABEL_15;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v6 = -2147024809;
    v8 = 302LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_16;
  }
LABEL_6:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3, a4);
  v6 = SharedLocalFolder;
  if ( SharedLocalFolder == -2147024774 )
  {
    v6 = -2147024774;
  }
  else
  {
    if ( SharedLocalFolder < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SharedLocalFolder);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v6 != -2147024774 )
      goto LABEL_16;
  }
  if ( a2 )
  {
LABEL_16:
    Logging::LogApiSetError(L"GetSharedLocalFolder", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x13D, v9, (const char *)0x8007054FLL, v11);
      __debugbreak();
    }
    v10 = (unsigned __int16)v6;
    goto LABEL_26;
  }
  v10 = 122;
LABEL_26:
  SetLastError_0(v10);
  return 0LL;
}
