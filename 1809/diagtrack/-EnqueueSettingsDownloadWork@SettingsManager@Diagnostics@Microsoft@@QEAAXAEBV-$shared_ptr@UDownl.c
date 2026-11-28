/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DDAD8
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800DD75C (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(__int64 a1, __int64 *a2)
{
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v8; // [rsp+60h] [rbp-48h]
  _QWORD *v9; // [rsp+88h] [rbp-20h]

  v3 = (volatile signed __int32 *)a2[1];
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 2);
    v3 = (volatile signed __int32 *)a2[1];
  }
  v4 = *a2;
  v9 = 0LL;
  v7[0] = off_1802654F0;
  v7[1] = a1;
  v8 = 0LL;
  if ( v3 )
    _InterlockedIncrement(v3 + 2);
  *(_QWORD *)&v8 = v4;
  *((_QWORD *)&v8 + 1) = v3;
  v9 = v7;
  if ( v3 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
  Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a1 + 880), (__int64)v7);
  return std::_Func_class<void,>::_Tidy((__int64)v7, v5);
}
