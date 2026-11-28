/*
 * XREFs of ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x18045590C
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180453EE8 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsCollection(
        PermissionsProvider *this,
        struct ISettingsCollection **a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v5; // rcx
  Microsoft::WRL::AgileRef *v7; // rcx

  *a2 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v5 = *((_QWORD *)this + 1);
  if ( *((_DWORD *)this + 4) == CurrentThreadId )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsCollection **))(v5 + 8))(
             *(_QWORD *)(v5 + 8),
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             a2);
  v7 = (Microsoft::WRL::AgileRef *)(v5 + 16);
  if ( *(_QWORD *)v7 )
    return Microsoft::WRL::AgileRef::InternalResolve(v7, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, (void **)a2);
  *a2 = 0LL;
  return 2147942487LL;
}
