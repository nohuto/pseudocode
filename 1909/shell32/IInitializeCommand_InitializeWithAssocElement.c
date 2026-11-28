/*
 * XREFs of IInitializeCommand_InitializeWithAssocElement @ 0x18001BA68
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BBB8 (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithQuerySource @ 0x18001B92C (IInitializeCommand_InitializeWithQuerySource.c)
 *     IInitializeCommand_InitializeWithHKEY @ 0x18001BAF0 (IInitializeCommand_InitializeWithHKEY.c)
 *     AssocKeyFromElement @ 0x1800ADDB8 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithAssocElement(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 v6; // rdx
  int Source; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  Source = IInitializeCommand_InitializeWithQuerySource(a1, a2, a3);
  if ( Source < 0 )
  {
    Source = AssocKeyFromElement(a3, v6, &hKey);
    if ( Source >= 0 )
    {
      Source = IInitializeCommand_InitializeWithHKEY(a1, a2, hKey);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)Source;
}
