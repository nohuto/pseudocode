/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180342F30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CObservableItem@@QEAA@XZ @ 0x180341D28 (--0CObservableItem@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CObservableItem,0>::ActivateInstance(__int64 a1, _QWORD *a2)
{
  CObservableItem *v3; // rax
  unsigned int v4; // edi
  CObservableItem *v5; // rbx

  *a2 = 0LL;
  v3 = (CObservableItem *)operator new((DirectUI *)0x128, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v5 = CObservableItem::CObservableItem(v3);
    v4 = (**(__int64 (__fastcall ***)(CObservableItem *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
    (*(void (__fastcall **)(CObservableItem *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
