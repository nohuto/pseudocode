/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180089C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy(__int64 a1)
{
  __int64 v2; // rcx
  HSTRING v3; // rcx
  HRESULT result; // eax

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(HSTRING *)(a1 + 64);
  if ( v3 )
    return WindowsDeleteString(v3);
  return result;
}
