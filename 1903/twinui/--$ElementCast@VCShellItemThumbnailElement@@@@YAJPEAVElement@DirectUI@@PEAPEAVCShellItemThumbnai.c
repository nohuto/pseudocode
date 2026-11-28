/*
 * XREFs of ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802ACD30
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AD36C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802AE2FC (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke @ 0x18042FE00 (CSafeElementProxy--InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ElementCast<CShellItemThumbnailElement>(
        CShellItemThumbnailElement *pe,
        CShellItemThumbnailElement **ppT)
{
  CShellItemThumbnailElement *v2; // rbx
  DirectUI::IClassInfo *v5; // rax

  v2 = 0LL;
  if ( pe )
  {
    v5 = pe->GetClassInfoW(pe);
    if ( v5->IsSubclassOf(v5, CShellItemThumbnailElement::Class) )
      v2 = pe;
  }
  *ppT = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
