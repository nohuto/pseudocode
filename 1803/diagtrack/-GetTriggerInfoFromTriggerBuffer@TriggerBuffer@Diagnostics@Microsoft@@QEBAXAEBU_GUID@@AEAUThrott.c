/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x18016EAF0
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C73D4 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EC40 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        Microsoft::Diagnostics::TriggerBuffer *this,
        const struct _GUID *a2,
        struct Microsoft::Diagnostics::ThrottleProducerInfo *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v6; // r15
  _QWORD *v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int16 v16; // [rsp+20h] [rbp-58h]
  _BYTE v17[6]; // [rsp+22h] [rbp-56h] BYREF
  _BYTE v18[32]; // [rsp+28h] [rbp-50h] BYREF

  v3 = *((_QWORD *)this + 3);
  v4 = 0LL;
  v6 = v3 + *((_QWORD *)this + 4);
  while ( v3 != v6 )
  {
    v9 = *(_QWORD **)(*((_QWORD *)this + 1) + 8 * (v3 & (*((_QWORD *)this + 2) - 1LL)));
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 56LL))(*v9);
    v11 = *v10 - *(_QWORD *)&a2->Data1;
    if ( *v10 == *(_QWORD *)&a2->Data1 )
      v11 = v10[1] - *(_QWORD *)a2->Data4;
    if ( !v11 )
    {
      v4 = *v9;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v9 + 88LL))(*v9, v18);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((char *)a3 + 40, v12);
      std::wstring::_Tidy_deallocate((__int64)v18);
    }
    ++v3;
  }
  if ( v4 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 40LL))(v13, v18);
    std::wstring::operator=(a3, v14);
    std::wstring::_Tidy_deallocate((__int64)v18);
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    LOBYTE(v16) = 1;
    HIBYTE(v16) = *(_BYTE *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v17);
    *((_WORD *)a3 + 16) = v16;
  }
}
