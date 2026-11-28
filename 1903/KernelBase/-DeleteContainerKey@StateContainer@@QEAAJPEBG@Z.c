/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18000C97C
 * Callers:
 *     DeleteStateContainer @ 0x180008A10 (DeleteStateContainer.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteTreeW @ 0x18000D1B0 (RegDeleteTreeW.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180028258 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DA800 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  int Depth; // eax
  unsigned int v5; // ebx
  LSTATUS v7; // eax
  signed int v8; // ebx
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(*((_DWORD *)this + 2), a2, &v11);
  v5 = Depth;
  if ( Depth >= 0 )
  {
    v7 = RegDeleteTreeW(*(HKEY *)this, a2);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    else
    {
      v9 = -2147020584;
      if ( v8 != -2147020584 && (unsigned int)(v8 + 2147024894) > 1 )
        Logging::LogWriteSettingError(v8);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v8);
      if ( v8 != -2147024894 )
        v9 = -2147009090;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v9);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth);
    return v5;
  }
}
