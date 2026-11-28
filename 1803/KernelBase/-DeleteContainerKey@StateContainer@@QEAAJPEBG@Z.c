/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18002D244
 * Callers:
 *     DeleteStateContainer @ 0x180072230 (DeleteStateContainer.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18002C854 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     RegDeleteTreeW @ 0x180056120 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C58BC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  int Depth; // eax
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  signed int v7; // ebx
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(*((_DWORD *)this + 2), a2, &v11);
  v5 = Depth;
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth);
    return v5;
  }
  else
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, a2);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v7 < 0 )
    {
      v9 = -2147020584;
      if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
        Logging::LogWriteSettingError(v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v7);
      if ( v7 != -2147024894 )
        v9 = -2147009090;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v9);
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
}
