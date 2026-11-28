/*
 * XREFs of ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18045FAC4
 * Callers:
 *     ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x18045FBE0 (--_ECLibrarySaveOperation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804606D4 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 */

void __fastcall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this)
{
  bool v1; // zf
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 5) == 0;
  *(_QWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( !v1
    && !*((_DWORD *)this + 4)
    && *((_QWORD *)this + 6)
    && *((_QWORD *)this + 7)
    && *((_QWORD *)this + 3)
    && (int)CLibrarySaveOperation::_EnsureRealItems(this) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 4) + 40LL))(
         *((_QWORD *)this + 4),
         2147581953LL,
         &pv) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 6) + 96LL))(*((_QWORD *)this + 6), pv);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 72LL))(*((_QWORD *)this + 6), 0LL);
    CoTaskMemFree(pv);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  *(_QWORD *)this = &CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
