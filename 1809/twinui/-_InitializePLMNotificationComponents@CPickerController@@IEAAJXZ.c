/*
 * XREFs of ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18031AEBC
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180334700 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPickerController::_InitializePLMNotificationComponents(CPickerController *this)
{
  bool v1; // al
  __int64 v3; // rbx
  __int64 v4; // rdi
  HRESULT result; // eax

  v1 = 0;
  if ( !*((_QWORD *)this + 19) )
    goto LABEL_10;
  v3 = 0LL;
  do
  {
    if ( (_DWORD)v3 )
      break;
    v1 = CompareStringOrdinal(*((LPCWCH *)this + 19), -1, (LPCWCH)(&off_180492EE8)[v3], -1, 1) == 2;
    v3 = 1LL;
  }
  while ( !v1 );
  if ( !v1
    || !*((_QWORD *)this + 22)
    || !*((_QWORD *)this + 69)
    && (Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 69),
        CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (LPVOID *)this + 69) < 0)
    || (v4 = *((_QWORD *)this + 69),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 67),
        result = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   &SID_ProcessLifetimeManagerControl,
                   &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                   (char *)this + 536),
        result < 0) )
  {
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
    return CoCreateInstance(
             &CLSID_PackageDebugSettings,
             0LL,
             1u,
             &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
             (LPVOID *)this + 66);
  }
  return result;
}
