/*
 * XREFs of ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800681C0
 * Callers:
 *     ??Evector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@XZ @ 0x180067ECC (--Evector_iterator_nothrow@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@.c)
 *     ?begin@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAA?AVvector_iterator_nothrow@12@XZ @ 0x18006818C (-begin@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Coll.c)
 *     Windows::Internal::AssignedAccess::LockdownConfigurationHelper::FindUserInfoIf__lambda_297614a863e44176821fca8b64ff0d42___ @ 0x18006E96C (Windows--Internal--AssignedAccess--LockdownConfigurationHelper--FindUserInfoIf__lambda_297614a86.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x1800A0634 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::get_at_current(
        __int64 *a1,
        unsigned int a2)
{
  int *result; // rax

  result = (int *)a1[2];
  if ( *result >= 0 && a2 < *((_DWORD *)a1 + 2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
    result = (int *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, a1 + 4);
    *(_DWORD *)a1[2] = (_DWORD)result;
  }
  return result;
}
