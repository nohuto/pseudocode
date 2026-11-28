/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180189BB0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x18018991C (wil--details--ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___--_ScopeExitFn__lambda_70f1.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x18018A170 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180127C90 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x180189CD8 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::Destroy(EnterpriseChromeManager *this)
{
  unsigned __int64 v2; // rdi
  signed int ApartmentId; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = ((unsigned __int64)this + 40) & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v8);
  if ( ApartmentId >= 0 && v8 != *(_DWORD *)(v2 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 88));
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 208));
  EnterpriseChromeManager::DestroyEventHooks(this);
  v4 = *((_QWORD *)this + 45);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  v5 = *((_QWORD *)this + 46);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 144LL))(v5);
  g_enterpriseChromeManager = 0LL;
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return 0LL;
}
