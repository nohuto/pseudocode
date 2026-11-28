/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180039760
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B38 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v7; // rax
  _BYTE *v8; // rbx
  unsigned int v9; // eax
  int v10; // edi
  void (*v11)(void); // rax

  v7 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  *((_DWORD *)v7 + 5) = 4;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
  v9 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
         (Microsoft::WRL::Details *)(v7 + 12),
         (volatile int *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef);
  if ( (v8[20] & 6) == 0 && v9 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 16LL))(v8);
  *((_DWORD *)v8 + 5) = *a1;
  v10 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64))v8)(v8, a3, a4);
  if ( (*a1 & 1) != 0 )
  {
    if ( v10 < 0 )
    {
      *((_DWORD *)v8 + 5) &= 0xFFFFFFFA;
    }
    else if ( (*a1 & 4) != 0 )
    {
      v11 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
      if ( (char *)v11 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v11();
    }
    else
    {
      v8 = 0LL;
    }
  }
  if ( v8 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v10;
}
