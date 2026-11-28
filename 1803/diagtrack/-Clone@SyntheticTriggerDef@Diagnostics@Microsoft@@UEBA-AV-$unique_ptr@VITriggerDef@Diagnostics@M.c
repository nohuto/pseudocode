/*
 * XREFs of ?Clone@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18015E420
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015DFEC (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ITriggerDef **__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::Clone(
        struct Microsoft::Diagnostics::ITriggerDef *a1,
        Microsoft::Diagnostics::ITriggerDef **a2)
{
  Microsoft::Diagnostics::ITriggerDef *v5; // [rsp+48h] [rbp+10h]

  v5 = (Microsoft::Diagnostics::ITriggerDef *)operator new(0x30uLL);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(v5, a1);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)v5 + 20) = *((_WORD *)a1 + 20);
  *a2 = v5;
  return a2;
}
