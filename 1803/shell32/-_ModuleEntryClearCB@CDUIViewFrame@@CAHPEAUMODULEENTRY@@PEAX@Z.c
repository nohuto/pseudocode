/*
 * XREFs of ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x18006B190
 * Callers:
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18006B540 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x180069740 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006B240 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18006BBC0 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_ModuleEntryClearCB(struct IUnknown **p, const struct _GUID *pData)
{
  ElementWrapper *v3; // rcx
  void (*v5)(void); // rax
  void (*v6)(void); // rax
  CCommandModuleInner *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface(p[1], pData, (void **)&v7) >= 0 )
  {
    v6 = *(void (**)(void))(*(_QWORD *)v7 + 48LL);
    if ( (char *)v6 == (char *)CCommandModuleInner::OnInnerElementDestroyed )
      CCommandModuleInner::OnInnerElementDestroyed(v7);
    else
      v6();
    (*(void (__fastcall **)(CCommandModuleInner *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v3 = (ElementWrapper *)p[1];
  p[1] = 0LL;
  if ( v3 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v5 == (char *)ElementWrapper::Release )
      ElementWrapper::Release(v3);
    else
      v5();
  }
  CoTaskMemFree(*p);
  return 1LL;
}
