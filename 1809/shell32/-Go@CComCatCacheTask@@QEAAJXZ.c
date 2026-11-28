/*
 * XREFs of ?Go@CComCatCacheTask@@QEAAJXZ @ 0x180274E98
 * Callers:
 *     SHWriteClassesOfCategories @ 0x180275D60 (SHWriteClassesOfCategories.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CComCatCacheTask::Go(CComCatCacheTask *this)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v2 = CoCreateInstance(
         &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
         0LL,
         1u,
         &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
         &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, CComCatCacheTask *, void *, _QWORD, int, int))(*(_QWORD *)ppv + 56LL))(
           ppv,
           this,
           &unk_1806013C8,
           0LL,
           0x10000000,
           6);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
