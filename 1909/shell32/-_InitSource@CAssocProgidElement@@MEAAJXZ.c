/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180068C40
 * Callers:
 *     <none>
 * Callees:
 *     ?RestrictHKCUForElevatedProcess@@YA_NXZ @ 0x180068D3C (-RestrictHKCUForElevatedProcess@@YA_NXZ.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180069154 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180069170 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A7C34 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck@@@wil@@SA_NXZ @ 0x1801138F0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck@@@w.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x180204884 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  CAssocProgidElement *v2; // rcx
  bool v3; // di
  bool v4; // zf
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  int v7; // edi
  struct _PEB *v8; // rcx

  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_ShellExDotProtocolCheck>::__private_IsEnabled() )
  {
    v3 = (unsigned int)IsFileExtension(this[6]) && (*((_BYTE *)this + 220) & 4) == 0;
    if ( NtCurrentTeb()->IsImpersonating
      && !NtCurrentPeb()->SessionId
      && (!v3 || CAssocProgidElement::_IsOnLocalMachineOnlyList(v2, (const unsigned __int16 *)v2))
      || RestrictHKCUForElevatedProcess() )
    {
      *((_DWORD *)this + 48) |= 0x8000u;
    }
    v4 = !v3;
  }
  else
  {
    v5 = IsFileExtension(this[6]);
    v7 = v5;
    if ( NtCurrentTeb()->IsImpersonating
      && (v8 = NtCurrentPeb(), !v8->SessionId)
      && (!v5 || CAssocProgidElement::_IsOnLocalMachineOnlyList((CAssocProgidElement *)v8, v6))
      || RestrictHKCUForElevatedProcess() )
    {
      *((_DWORD *)this + 48) |= 0x8000u;
    }
    v4 = v7 == 0;
  }
  if ( v4 )
    return CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, this[6], 1);
  else
    return CAssocProgidElement::_MapExtensionToUserDefault((CAssocProgidElement *)this);
}
