/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18048DFD0
 * Callers:
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802BAC7C (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803D4A7C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DirectUI::Element *__fastcall _FindAncestorElement(DirectUI::Element *pe, DirectUI::IClassInfo *Class)
{
  DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = pe; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = (__int64)i->GetClassInfoW(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v4 + 80LL))(v4, Class) )
      break;
  }
  return i;
}
