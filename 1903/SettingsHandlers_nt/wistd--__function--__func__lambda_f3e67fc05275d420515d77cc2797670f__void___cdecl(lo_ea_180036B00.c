/*
 * XREFs of wistd::__function::__func__lambda_f3e67fc05275d420515d77cc2797670f__void___cdecl(long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_____)_::__clone @ 0x180036B00
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180031320 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_f3e67fc05275d420515d77cc2797670f__void___cdecl_long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  __int64 result; // rax

  v2 = a1 + 8;
  v3 = a2 + 1;
  *a2 = off_180233FE8;
  Microsoft::WRL::WeakRef::WeakRef(a2 + 1, (__int64 *)(a1 + 8));
  result = *(_QWORD *)(v2 + 8);
  v3[1] = result;
  return result;
}
