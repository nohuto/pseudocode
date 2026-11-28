/*
 * XREFs of ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800398F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800E8B38 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int (__fastcall *v4)(__int64, volatile int *); // rax
  unsigned int v6; // eax
  __int64 v7; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)a2 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v4 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)a1 + 8LL);
LABEL_5:
    ((void (__fastcall *)(__int64))v4)(a1);
    return 0LL;
  }
  if ( *(_DWORD *)a2 == 1
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000001_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v4 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)a1 + 8LL);
    if ( v4 != Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      goto LABEL_5;
    v6 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
           (Microsoft::WRL::Details *)(a1 + 12),
           (volatile int *)a2);
    if ( (*(_BYTE *)(v7 + 20) & 6) == 0 && v6 == 2 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      return 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
