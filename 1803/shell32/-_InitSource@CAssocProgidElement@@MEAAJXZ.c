/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180040CD0
 * Callers:
 *     ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x18005C520 (-SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800404FC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180095FB0 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x1801BABC8 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

int __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this)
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
      InitOnceExecuteOnce(&stru_1805FD9E0, lambda_d288c06baa3c8decdce145354af00127_::_lambda_invoker_cdecl_, 0LL, 0LL);
      v4 = byte_1805FD9E8;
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
    return CAssocProgidElement::_InitProgid(this, *((char **)this + 6), 1);
}
