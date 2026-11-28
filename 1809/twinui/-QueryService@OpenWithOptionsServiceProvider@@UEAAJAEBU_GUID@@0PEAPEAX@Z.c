/*
 * XREFs of ?QueryService@OpenWithOptionsServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180141400
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180138EB8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIOb.c)
 */

__int64 __fastcall OpenWithOptionsServiceProvider::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int CanCastTo; // ebx
  void *v8; // r9
  _DWORD *v9; // r10
  const GUID *v10; // rdx
  __int64 v11; // r11

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IObjectWithOpenWithFlags.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IObjectWithOpenWithFlags.Data4;
  if ( !v5 )
    goto LABEL_8;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_b73b4fda_9607_4b78_a728_648932e9cf09.Data4;
  if ( v6 )
  {
    return (unsigned int)IUnknown_QueryService(*(this - 1), a2, a3, a4);
  }
  else
  {
LABEL_8:
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                    (__int64)v8,
                    v9,
                    a4);
      if ( CanCastTo == -2147467262 )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::CanCastTo(
                      v11,
                      v10);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  return (unsigned int)CanCastTo;
}
