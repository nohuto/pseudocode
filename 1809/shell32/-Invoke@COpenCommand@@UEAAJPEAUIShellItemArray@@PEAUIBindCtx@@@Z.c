/*
 * XREFs of ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180232430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18022FF24 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802370E0 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall COpenCommand::Invoke(struct IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int MultiItemsDefaultCommand; // ebx
  const struct _GUID *v7; // r9
  struct IUnknown *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  MultiItemsDefaultCommand = -2147024809;
  if ( a2 )
  {
    MultiItemsDefaultCommand = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v10);
    if ( MultiItemsDefaultCommand >= 0 )
    {
      MultiItemsDefaultCommand = -2147418113;
      if ( v10 <= 1 )
      {
        if ( v10 == 1 )
          return (unsigned int)_OnDefaultVerb(*(this - 1), a2, a3);
      }
      else
      {
        v8 = *(this - 1);
        punk = 0LL;
        MultiItemsDefaultCommand = Create_MultiItemsDefaultCommand(v8, a2, 0LL, v7, (void **)&punk);
        if ( MultiItemsDefaultCommand >= 0 )
        {
          IUnknown_SetSite(punk, *(this - 1));
          MultiItemsDefaultCommand = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, struct IBindCtx *))punk->lpVtbl[2].Release)(
                                       punk,
                                       a2,
                                       a3);
          IUnknown_SetSite(punk, 0LL);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)MultiItemsDefaultCommand;
}
