/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x180188B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        struct IEnterpriseChromeManager *a2)
{
  unsigned __int64 v4; // rdi
  signed int ApartmentId; // ebx
  struct IEnterpriseChromeManager *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IEnterpriseChromeManager *v9; // [rsp+60h] [rbp+8h] BYREF

  v4 = ((unsigned __int64)this + 16) & -(__int64)(this != (EnterpriseChromeServiceProvider *)88);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId((unsigned int *)&v9);
  if ( ApartmentId >= 0 && (_DWORD)v9 != *(_DWORD *)(v4 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  v6 = (struct IEnterpriseChromeManager *)*((_QWORD *)this + 9);
  if ( v6 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IEnterpriseChromeManager *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = (struct IEnterpriseChromeManager *)*((_QWORD *)this + 9);
    }
    v9 = v6;
    *((_QWORD *)this + 9) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return 0LL;
}
