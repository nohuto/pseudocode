/*
 * XREFs of _EnableTestHooks @ 0x1804A150C
 * Callers:
 *     _DisableIndependentStartTiles @ 0x1804A147C (_DisableIndependentStartTiles.c)
 * Callees:
 *     <none>
 */

bool __fastcall EnableTestHooks()
{
  TRIBIT v0; // ecx
  NTSTATUS v1; // eax
  bool result; // al
  unsigned int ulSCIInfoLength; // [rsp+30h] [rbp+8h] BYREF
  _SYSTEM_CODEINTEGRITY_INFORMATION sci; // [rsp+38h] [rbp+10h] BYREF

  v0 = s_tbEnableTestHooks;
  if ( s_tbEnableTestHooks == TRIBIT_UNDEFINED )
  {
    sci.Length = 8;
    v1 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &sci, 8u, &ulSCIInfoLength);
    v0 = TRIBIT_FALSE;
    if ( v1 >= 0 && (sci.CodeIntegrityOptions & 2) != 0 )
    {
      result = 1;
      s_tbEnableTestHooks = TRIBIT_TRUE;
      return result;
    }
    s_tbEnableTestHooks = TRIBIT_FALSE;
  }
  return v0 == TRIBIT_TRUE;
}
