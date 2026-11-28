/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d_____lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___ @ 0x1801CF370
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___ @ 0x1801CF500 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d_____lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *v6; // rcx

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    *(_QWORD *)v5 = &off_180420AE8;
    v6 = (_QWORD *)(a2 + 16);
    v5[4] = *(_DWORD *)a2;
    *((_QWORD *)v5 + 3) = *(_QWORD *)(a2 + 8);
    *((_QWORD *)v5 + 4) = 0LL;
    if ( v5 + 8 != (_DWORD *)(a2 + 16) )
    {
      *((_QWORD *)v5 + 4) = *v6;
      *v6 = 0LL;
    }
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
