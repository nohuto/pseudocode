/*
 * XREFs of ??1CLibrarySaveOperation@@EEAA@XZ @ 0x1804FBE18
 * Callers:
 *     ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x1804FBF20 (--_ECLibrarySaveOperation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804FCAD4 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 */

void __fastcall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this)
{
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( *((_DWORD *)this + 5)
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
  SafeRelease<IShellView>((__int64 *)this + 3);
  SafeRelease<IShellView>((__int64 *)this + 4);
  SafeRelease<IShellView>((__int64 *)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  *(_QWORD *)this = &CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
