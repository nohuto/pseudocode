/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18004B6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18004B74C (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x1802052A4 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // di
  char v4; // al
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v3 = v1 && *v1 == 46;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!v3 || CAssocProgidElement::_IsOnLocalMachineOnlyList(this, v1)) )
  {
    goto LABEL_16;
  }
  if ( (int)GetProcessElevationStates((enum LuaElevationStates *)&v6) < 0 || (v6 & 0x10) == 0 )
    goto LABEL_7;
  if ( (v6 & 4) == 0 )
  {
    if ( (v6 & 8) != 0 )
    {
      InitOnceExecuteOnce(&stru_18067FF18, lambda_8a0779aa604c06ef460659fd71c6a38f_::_lambda_invoker_cdecl_, 0LL, 0LL);
      v4 = byte_18067CA0C;
LABEL_8:
      if ( !v4 )
        goto LABEL_9;
      goto LABEL_16;
    }
LABEL_7:
    v4 = 0;
    goto LABEL_8;
  }
LABEL_16:
  *((_DWORD *)this + 48) |= 0x8000u;
LABEL_9:
  if ( v3 )
    return CAssocProgidElement::_MapExtensionToUserDefault(this);
  else
    return CAssocProgidElement::_InitProgid(this, *((const unsigned __int16 **)this + 6), 1);
}
