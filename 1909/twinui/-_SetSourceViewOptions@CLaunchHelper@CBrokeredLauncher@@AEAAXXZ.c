/*
 * XREFs of ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A87B4
 * Callers:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A9484 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(CBrokeredLauncher::CLaunchHelper *this)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v3 = *v2;
    v4 = v2;
  }
  else
  {
    if ( !*((_QWORD *)this + 5) )
      goto LABEL_11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    v3 = *v4;
  }
  (*v3)(v4, &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616, &v6);
  if ( v6 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v5) >= 0 )
  {
    switch ( v5 )
    {
      case 1:
        *((_DWORD *)this + 23) = 1;
        break;
      case 2:
        *((_DWORD *)this + 23) = 2;
        break;
      case 3:
        *((_DWORD *)this + 23) = 3;
        break;
      case 4:
        *((_DWORD *)this + 23) = 4;
        break;
      case 5:
        *((_DWORD *)this + 23) = 5;
        break;
      default:
        *((_DWORD *)this + 23) = 0;
        break;
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
