/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18005AD70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18005AE50 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18005B18C (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18006F184 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x180201AAC (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // di
  char v4; // al
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v3 = v1 && *v1 == 46 && (*((_BYTE *)this + 220) & 4) == 0;
  if ( !NtCurrentTeb()->IsImpersonating
    || NtCurrentPeb()->SessionId
    || v3 && !CAssocProgidElement::_IsOnLocalMachineOnlyList(this, v1) )
  {
    if ( (int)GetProcessElevationStates((enum LuaElevationStates *)&v6) < 0 || (v6 & 0x10) == 0 )
      goto LABEL_15;
    if ( (v6 & 4) == 0 )
    {
      if ( (v6 & 8) != 0 )
      {
        InitOnceExecuteOnce(&stru_18067CA40, lambda_52e4ef1319c878b45a468bd9d4ae1932_::_lambda_invoker_cdecl_, 0LL, 0LL);
        v4 = byte_180679644;
        goto LABEL_16;
      }
LABEL_15:
      v4 = 0;
LABEL_16:
      if ( !v4 )
        goto LABEL_18;
    }
  }
  *((_DWORD *)this + 48) |= 0x8000u;
LABEL_18:
  if ( v3 )
    return CAssocProgidElement::_MapExtensionToUserDefault(this);
  else
    return CAssocProgidElement::_InitProgid(this, *((const unsigned __int16 **)this + 6), 1);
}
