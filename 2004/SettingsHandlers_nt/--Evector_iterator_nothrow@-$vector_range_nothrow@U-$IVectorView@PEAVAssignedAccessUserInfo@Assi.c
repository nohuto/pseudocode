/*
 * XREFs of ??Evector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@XZ @ 0x180168D68
 * Callers:
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x180166C58 (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x180233A24 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::vector_iterator_nothrow::operator++(
        _DWORD *a1)
{
  _QWORD *v2; // rdi
  unsigned int v3; // ebp
  __int64 v4; // rcx

  ++a1[2];
  v2 = *(_QWORD **)a1;
  v3 = a1[2];
  if ( **(int **)(*(_QWORD *)a1 + 16LL) >= 0 && v3 < *((_DWORD *)v2 + 2) )
  {
    v4 = v2[4];
    if ( v4 )
    {
      v2[4] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    *(_DWORD *)v2[2] = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*v2 + 48LL))(*v2, v3, v2 + 4);
  }
  return a1;
}
