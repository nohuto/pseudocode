/*
 * XREFs of ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x18000E1BC
 * Callers:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18000DD14 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18000DE6C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     IsProgramAccessEnabled @ 0x18000E214 (IsProgramAccessEnabled.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x18000E300 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocHandler::IsRestricted(CAssocHandler *this)
{
  int v1; // edi

  v1 = 0;
  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    if ( (int)CAssocHandler::_EnsureAppPath(this) >= 0 )
      LOBYTE(v1) = (unsigned int)IsProgramAccessEnabled(*((LPCWSTR *)this + 27)) == 0;
    *((_DWORD *)this + 63) = v1;
  }
  return *((unsigned int *)this + 63);
}
