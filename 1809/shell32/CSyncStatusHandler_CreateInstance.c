/*
 * XREFs of CSyncStatusHandler_CreateInstance @ 0x180016750
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeWithItem@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18000B330 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeWithItem@@@.c)
 *     ??0CSyncStatusHandler@@QEAA@XZ @ 0x18001683C (--0CSyncStatusHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180019EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusHandler_CreateInstance(__int64 a1, const GUID *a2, CSyncStatusHandler **a3)
{
  int CanCastTo; // edi
  CSyncStatusHandler *v6; // rax
  CSyncStatusHandler *v7; // rbx
  const GUID *v8; // rcx

  *a3 = 0LL;
  InitOnceExecuteOnce(&g_initTestClsidOnce, (PINIT_ONCE_FN)CSyncStatusHandler_InitTestIntegrationManager, 0LL, 0LL);
  CanCastTo = -2147024882;
  v6 = (CSyncStatusHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = CSyncStatusHandler::CSyncStatusHandler(v6);
  if ( v7 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a3 = v7;
      (*(void (__fastcall **)(CSyncStatusHandler *))(*(_QWORD *)v7 + 8LL))(v7);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99) )
      {
        *a3 = v7;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>::CanCastTo(
                      (__int64)v7 + 8,
                      a2);
        if ( CanCastTo < 0 )
          goto LABEL_8;
      }
      (*(void (__fastcall **)(CSyncStatusHandler *))(*(_QWORD *)*a3 + 8LL))(*a3);
    }
LABEL_8:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(v7);
  }
  return (unsigned int)CanCastTo;
}
