/*
 * XREFs of ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043DEF8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043EA90 (-CreateInstance@-$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V-$StandardCreator@VChec.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x180440548 (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IsComCtl32Present @ 0x180116C10 (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1802CA564 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CheckboxContentElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  char v9; // al
  __int64 v10; // rdx
  int v11; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    v9 = IsComCtl32Present();
    CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
      (_DWORD *)v8 + 50,
      v10,
      v9 == 0 ? 2 : 0);
    *(_QWORD *)v8 = &CheckboxContentElement::`vftable';
    v11 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v11 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
