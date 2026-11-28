/*
 * XREFs of ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x1803B545C
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BackStack::GetInAppBackOnTargetOverrideAction(
        BackStack *this,
        SHELL_TARGET_IDENTIFIER id,
        bool tabletMode,
        OverrideAction *action)
{
  unsigned __int64 celem; // rax
  StackEntry *parray; // rcx

  *action = None;
  if ( id == STI_START )
  {
    if ( tabletMode && !this->m_stack._celem )
      *action = ForceExceptions;
  }
  else if ( id == STI_PLACEMODE )
  {
    celem = this->m_stack._celem;
    if ( celem >= 2 )
    {
      parray = this->m_stack._parray;
      if ( parray[celem - 1].type == Start
        && *((_DWORD *)&parray[celem - 1] - 4) == 1
        && ((unsigned int (__fastcall *)(IAppLayout *))parray[celem - 2].appLayout.ptr_->GetItemCountOfType)(parray[celem - 2].appLayout.ptr_) == 2 )
      {
        *action = SuppressExceptions;
      }
    }
  }
}
