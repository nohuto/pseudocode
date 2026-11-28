/*
 * XREFs of ??$MakeAndInitialize@VDialogManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003CE24
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDialogManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003CDB0 (-CreateInstance@-$SimpleClassFactory@VDialogManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 * Callees:
 *     ?RuntimeClassInitialize@DialogManager@@QEAAJXZ @ 0x18003CEB8 (-RuntimeClassInitialize@DialogManager@@QEAAJXZ.c)
 *     ??0DialogManager@@QEAA@XZ @ 0x18003CF20 (--0DialogManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DialogManager,IUnknown,>(IUnknown **result)
{
  DialogManager *v2; // rax
  DialogManager *v3; // rax
  DialogManager *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (DialogManager *)operator new(0xB8uLL, &std::nothrow);
  if ( v2 )
  {
    DialogManager::DialogManager(v2);
    v4 = v3;
    v5 = DialogManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
