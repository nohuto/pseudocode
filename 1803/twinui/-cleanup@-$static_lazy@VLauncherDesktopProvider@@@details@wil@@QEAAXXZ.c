/*
 * XREFs of ?cleanup@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAXXZ @ 0x18000F098
 * Callers:
 *     _lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_ @ 0x18001B060 (_lambda_c5d369228804ab8a268c6f868244a065_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_ELauncherDesktopProvider@@UEAAPEAXI@Z @ 0x18000F1A0 (--_ELauncherDesktopProvider@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall wil::details::static_lazy<LauncherDesktopProvider>::cleanup(__int64 a1)
{
  unsigned int result; // eax
  void *(__fastcall *v2)(LauncherDesktopProvider *__hidden, unsigned int); // rax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`LauncherDesktopProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result && !(_DWORD)fPending )
  {
    v2 = *(void *(__fastcall **)(LauncherDesktopProvider *__hidden, unsigned int))(*(_QWORD *)Context + 24LL);
    if ( v2 == LauncherDesktopProvider::`vector deleting destructor' )
      return (unsigned int)LauncherDesktopProvider::`vector deleting destructor'((LauncherDesktopProvider *)Context, 0);
    else
      return (__int64)v2((LauncherDesktopProvider *)Context, 0);
  }
  return result;
}
