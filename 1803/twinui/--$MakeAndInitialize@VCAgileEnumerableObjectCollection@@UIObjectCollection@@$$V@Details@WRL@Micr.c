/*
 * XREFs of ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1801C1170
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C26A0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C49F0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801C4C40 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x1801C17CC (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x1801C364C (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(
        _QWORD *a1)
{
  CAgileEnumerableObjectCollection *v2; // rax
  int v3; // edi
  CAgileEnumerableObjectCollection *v4; // rbx

  *a1 = 0LL;
  v2 = (CAgileEnumerableObjectCollection *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CAgileEnumerableObjectCollection::CAgileEnumerableObjectCollection(v2);
    v3 = CAgileEnumerableObjectCollection::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CAgileEnumerableObjectCollection *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
