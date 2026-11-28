/*
 * XREFs of ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F6A8
 * Callers:
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18038C55C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F718 (-_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F718 (-_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

DirectUI::Element *__fastcall _FindDescendentElement(DirectUI::Element *pe, DirectUI::IClassInfo *Class)
{
  __int64 v2; // rbx
  DirectUI::IClassInfo *v5; // rax

  v2 = 0LL;
  if ( pe )
  {
    v5 = pe->GetClassInfoW(pe);
    if ( v5->IsSubclassOf(v5, Class) )
      return pe;
    else
      return _WalkChildElements(pe, Class);
  }
  return (DirectUI::Element *)v2;
}
