/*
 * XREFs of ExpressUpdateLinkPowerManagementSupport @ 0x1C00501C4
 * Callers:
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C00347BC (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C004FCCC (ExpressPortInitializeLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressUpdateLinkPowerManagementSupport(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // edx
  int v3; // edx
  int v4; // edx
  bool v5; // zf
  int v6; // edx

  v1 = 0;
  v2 = (*(_DWORD *)(a1 + 12) >> 10) & 3;
  if ( (*(_DWORD *)(a1 + 12) & 0x400000) == 0 )
  {
    v6 = v2 - 1;
    if ( v6 )
    {
      v5 = v6 == 2;
LABEL_10:
      if ( v5 )
      {
        *(_WORD *)(a1 + 18) = 257;
        return v1;
      }
      return (unsigned int)-1073741637;
    }
LABEL_12:
    *(_BYTE *)(a1 + 18) = 1;
    return v1;
  }
  if ( !v2 )
    return (unsigned int)-1073741637;
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_12;
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 == 1;
    goto LABEL_10;
  }
  *(_BYTE *)(a1 + 19) = 1;
  return v1;
}
