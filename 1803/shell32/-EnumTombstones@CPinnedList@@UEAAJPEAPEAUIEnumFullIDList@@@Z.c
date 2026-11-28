/*
 * XREFs of ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EB3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026BB0 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x1800EAC90 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x1800EAD20 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::EnumTombstones(CPinnedList *this, struct IEnumFullIDList **a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CThreadBindCtxLifetime *v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)this) )
  {
    v11 = 0LL;
    v4 = (__int64)DirectUI::HAllocAndZero((DirectUI *)0x38);
    if ( v4 )
      v4 = CPinnedListEnum::CPinnedListEnum(v4, (__int64)this - 24, 1);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v11, v4);
    if ( v11 )
    {
      v8 = (**(__int64 (__fastcall ***)(CThreadBindCtxLifetime *, GUID *, struct IEnumFullIDList **))v11)(
             v11,
             &GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
             a2);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_10;
      }
      v7 = (unsigned int)v8;
      v6 = 1853LL;
    }
    else
    {
      v5 = -2147024882;
      v6 = 1852LL;
      v7 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v7);
LABEL_10:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
    return v5;
  }
  return 2147500033LL;
}
