/*
 * XREFs of ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x180319C3C
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180316B60 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z @ 0x1803177B0 (-QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z.c)
 * Callees:
 *     ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z @ 0x180319CB8 (-_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAutoplayHandler::_GetHandlerQuerySource(CAutoplayHandler *this, struct IQuerySource **a2, HKEY *a3)
{
  __int64 result; // rax

  result = CAutoplayHandler::_GetHandlerQuerySourceEx(this, HKEY_CURRENT_USER, a2);
  if ( (int)result < 0 )
  {
    result = CAutoplayHandler::_GetHandlerQuerySourceEx(this, HKEY_LOCAL_MACHINE, a2);
    if ( (int)result >= 0 && a3 )
      *a3 = HKEY_LOCAL_MACHINE;
  }
  else
  {
    *((_DWORD *)this + 53) = 1;
    if ( a3 )
      *a3 = HKEY_CURRENT_USER;
  }
  return result;
}
