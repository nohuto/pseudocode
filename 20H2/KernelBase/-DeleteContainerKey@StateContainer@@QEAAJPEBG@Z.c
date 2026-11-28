/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18008EA8C
 * Callers:
 *     DeleteStateContainer @ 0x18008EA20 (DeleteStateContainer.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180019910 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180103E2C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  int v4; // ecx
  int Depth; // edi
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_DWORD *)this + 2);
  v13 = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(v4, a2, &v13);
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws",
      (const char *)a2);
    return (unsigned int)Depth;
  }
  else
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, a2);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x10C,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
           (const char *)(unsigned int)v6,
           (__int64)"RegDeleteTreeW %ws",
           (const char *)a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
        Logging::LogWriteSettingError((char *)(unsigned int)v7);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v8);
      v10 = CommonHelper::ConvertToStateError(v8, 0x80073DBE);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10E,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v10);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
}
