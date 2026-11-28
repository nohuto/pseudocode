/*
 * XREFs of ?s_Callback@CBaseRPCTimeout@@CAXPEAXE@Z @ 0x180179B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::s_Callback(_BYTE *lpParameter, unsigned __int8 __formal)
{
  if ( CoCancelCall(*(_DWORD *)lpParameter, 0) >= 0 )
    lpParameter[4] = 1;
}
