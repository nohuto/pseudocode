/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180238730
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow(
        EnterpriseChromeServiceProvider *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  HRESULT CurrentApartmentId; // ebx
  HRESULT v5; // eax
  unsigned int v6; // esi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (EnterpriseChromeServiceProvider *)88);
  v3 = (__int64)&this->_rgPublish._celem + 4;
  if ( this == (EnterpriseChromeServiceProvider *)88 )
    v3 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v3) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_10:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( this->gap62
    && (v5 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_rgPublish._celemCapacity + 24LL))(this->_rgPublish._celemCapacity),
        v6 = v5,
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v5);
  }
  else
  {
    v6 = 0;
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return v6;
}
