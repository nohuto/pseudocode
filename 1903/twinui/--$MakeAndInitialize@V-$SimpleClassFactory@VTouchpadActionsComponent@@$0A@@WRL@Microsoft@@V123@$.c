/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@12@@Z @ 0x18004325C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800431B0 (--$CreateClassFactory@V-$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@@Deta.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0>,Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0>,>(
        Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0> **result)
{
  unsigned int v1; // edi
  Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0> *v3; // rax
  Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0> *v4; // rbx

  v1 = 0;
  *result = 0LL;
  v3 = (Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0> *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0>_vtbl *)Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0>::`vftable';
    ((void (__fastcall *)(Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0> *))Microsoft::WRL::SimpleClassFactory<TouchpadActionsComponent,0>::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
