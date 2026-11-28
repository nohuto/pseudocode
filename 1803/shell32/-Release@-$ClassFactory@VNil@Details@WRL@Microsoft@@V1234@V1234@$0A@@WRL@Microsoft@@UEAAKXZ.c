/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800399C0
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180020180 (--$CreateClassFactory@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Det.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@12@@Z @ 0x180020248 (--$MakeAndInitialize@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B14 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        _DWORD *lpMem,
        volatile int *a2)
{
  unsigned int result; // eax
  _DWORD *v4; // rcx
  unsigned int v5; // ebx
  int v6; // edi
  _DWORD *(__fastcall *v7)(_DWORD *, char); // rax
  HANDLE ProcessHeap; // rax
  __int64 (*v9)(); // rax

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(lpMem + 3), a2);
  v5 = result;
  if ( !result )
  {
    v6 = lpMem[5] & 5;
    v7 = *(_DWORD *(__fastcall **)(_DWORD *, char))(*(_QWORD *)lpMem + 40LL);
    if ( v7 == Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
    {
      *v4 = -1073741823;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    else
    {
      v7(lpMem, 1);
    }
    if ( v6 != 5 )
      return v5;
    v9 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    if ( v9 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
    {
      _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      return v5;
    }
LABEL_11:
    v9();
    return v5;
  }
  if ( (lpMem[5] & 6) == 0 && result == 1 )
  {
    v9 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    goto LABEL_11;
  }
  return result;
}
