/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180258E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18003D970 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64); // rax

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( v5 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
    else
      v5(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
