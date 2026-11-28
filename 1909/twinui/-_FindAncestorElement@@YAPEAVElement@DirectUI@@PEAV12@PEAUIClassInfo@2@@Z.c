/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180434948
 * Callers:
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802A9E04 (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A7000 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2)
{
  DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = a1; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v4 + 80LL))(v4, a2) )
      break;
  }
  return i;
}
