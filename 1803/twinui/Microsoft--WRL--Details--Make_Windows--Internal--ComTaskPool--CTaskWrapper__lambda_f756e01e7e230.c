/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64___lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1802D2018
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1802D22E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180095FD0 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64___lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_(
        _QWORD *a1,
        const struct Microsoft::WRL::WeakRef *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    *(_QWORD *)v5 = &off_180431B60;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v5 + 4), a2);
    v5[6] = *((_DWORD *)a2 + 2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
