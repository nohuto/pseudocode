/*
 * XREFs of _lambda_4cf99c11ef048f5c32707b6cb6952788_::operator() @ 0x180134158
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run @ 0x180137E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801314A0 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 */

__int64 __fastcall lambda_4cf99c11ef048f5c32707b6cb6952788_::operator()(
        const wchar_t **strRef,
        __int64 a2,
        Microsoft::WRL::Details::Dummy a3)
{
  __int64 v4; // rax
  IAgileReference *v5; // rax
  wchar_t *v6; // rsi
  HRESULT AgileReference; // edi
  __int64 v8; // rcx
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> inspectableObj; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+30h] [rbp-38h] BYREF

  inspectableObj.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, strRef, a3);
  *(_DWORD *)strRef[2] = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
                           *(HSTRING__ **)(v4 + 24),
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&inspectableObj);
  if ( *(int *)strRef[2] >= 0 )
  {
    v5 = 0LL;
    v6 = (wchar_t *)strRef[1];
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( inspectableObj.ptr_ )
    {
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         inspectableObj.ptr_,
                         &ppAgileReference);
      v5 = ppAgileReference;
    }
    v8 = *(_QWORD *)v6;
    v9 = 0LL;
    ppAgileReference = 0LL;
    *(_QWORD *)v6 = v5;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v9 = ppAgileReference;
    }
    if ( v9 )
    {
      ppAgileReference = 0LL;
      v9->Release(v9);
    }
    *(_DWORD *)strRef[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&inspectableObj);
}
