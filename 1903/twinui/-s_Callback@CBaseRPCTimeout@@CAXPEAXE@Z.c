/*
 * XREFs of ?s_Callback@CBaseRPCTimeout@@CAXPEAXE@Z @ 0x18012D0D0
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
