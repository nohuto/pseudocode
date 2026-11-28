/*
 * XREFs of ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18024E5B8
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180256DD8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::TouchCheckBox>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::TouchCheckBox::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}
