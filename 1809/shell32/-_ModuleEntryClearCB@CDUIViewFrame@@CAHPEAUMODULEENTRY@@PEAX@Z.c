/*
 * XREFs of ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800CDCA0
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800CDA90 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CDD3C (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_ModuleEntryClearCB(struct IUnknown **p, const struct _GUID *pData)
{
  struct IUnknown *v3; // rcx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface(p[1], pData, &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 48LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v3 = p[1];
  p[1] = 0LL;
  if ( v3 )
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->Release)(v3);
  CoTaskMemFree(*p);
  return 1LL;
}
