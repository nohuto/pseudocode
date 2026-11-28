/*
 * XREFs of ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x1803C1A44
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1803BEE80 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803BF4A0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1803C0998 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C03E8 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CSharePointView::_SyncDocEvents(DWORD *this, const struct _GUID *a2)
{
  BOOL v2; // edi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = (int)a2;
  if ( (this[462] != 0) != ((_DWORD)a2 != 0) )
  {
    if ( (int)CSharePointView::_GetDocument((CSharePointView *)this, a2, (void **)&punkTarget) >= 0 )
    {
      ConnectToConnectionPoint(
        (IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
        &DIID_HTMLDocumentEvents,
        v2,
        punkTarget,
        this + 463,
        0LL);
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punkTarget->lpVtbl[36].QueryInterface)(punkTarget, &v5) >= 0 )
      {
        if ( v5 )
        {
          ConnectToConnectionPoint(
            (IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
            &DIID_HTMLWindowEvents,
            v2,
            v5,
            this + 464,
            0LL);
          ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        }
      }
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
    }
    this[462] = v2;
  }
}
