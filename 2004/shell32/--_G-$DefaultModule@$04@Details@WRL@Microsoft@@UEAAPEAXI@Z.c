/*
 * XREFs of ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180090C80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x1800DA360 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::Details::ModuleBase *__fastcall Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor'(
        Microsoft::WRL::Details::ModuleBase *a1,
        char a2)
{
  const struct Microsoft::WRL::Details::CreatorMap **v4; // rbx
  unsigned __int64 i; // rsi
  RTL_SRWLOCK *v7; // rbp
  void **v8; // rax
  void *v9; // r14
  PVOID v10; // rax

  *(_QWORD *)a1 = &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::`vftable';
  v4 = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(a1) + 1;
  for ( i = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 48LL))(a1);
        (unsigned __int64)v4 < i;
        ++v4 )
  {
    if ( *v4 )
    {
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 24LL))(a1);
      if ( **((_QWORD **)*v4 + 3) )
      {
        v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 56LL))(a1);
        AcquireSRWLockExclusive(v7);
        v8 = (void **)*((_QWORD *)*v4 + 3);
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0LL;
          if ( v7 )
            ReleaseSRWLockExclusive(v7);
          v10 = DecodePointer(v9);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
        }
        else if ( v7 )
        {
          ReleaseSRWLockExclusive(v7);
        }
      }
    }
  }
  (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 24LL))(a1);
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized = 0;
  Microsoft::WRL::Details::ModuleBase::module_ = 0LL;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)8);
  return a1;
}
