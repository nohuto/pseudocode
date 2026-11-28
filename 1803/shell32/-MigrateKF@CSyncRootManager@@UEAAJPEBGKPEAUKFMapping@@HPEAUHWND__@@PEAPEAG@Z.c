/*
 * XREFs of ?MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x180371C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18004BE00 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x180371CF0 (-MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSyncRootManager::MigrateKF(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KFMapping *a4,
        int a5,
        HWND a6,
        unsigned __int16 **a7)
{
  __int64 result; // rax
  const unsigned __int16 *v11; // rdx
  int v12; // [rsp+20h] [rbp-28h]
  unsigned __int16 **v13; // [rsp+30h] [rbp-18h]

  if ( a7 )
    *a7 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 5));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::MigrateKF(this[3], v11, a3, a4, v12, a6, v13);
  return result;
}
