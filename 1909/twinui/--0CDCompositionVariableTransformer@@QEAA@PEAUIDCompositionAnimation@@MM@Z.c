/*
 * XREFs of ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x1801E9B40
 * Callers:
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x1801E8CF8 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x1801EF000 (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E9958 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@@WRL@Microsof.c)
 */

CDCompositionVariableTransformer *__fastcall CDCompositionVariableTransformer::CDCompositionVariableTransformer(
        CDCompositionVariableTransformer *this,
        struct IDCompositionAnimation *a2,
        float a3,
        float a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>((__int64)this);
  *((float *)this + 4) = a3;
  *(_QWORD *)this = &CDCompositionVariableTransformer::`vftable';
  *((float *)this + 5) = a4;
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IDCompositionAnimation *))a2->lpVtbl->AddRef)(a2);
  return this;
}
