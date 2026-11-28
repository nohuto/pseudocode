/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CDAFC
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800CD748 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180063910 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(__int64 a1, __int64 *a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v9; // [rsp+60h] [rbp-48h]
  _QWORD *v10; // [rsp+88h] [rbp-20h]

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 872);
  v4 = (volatile signed __int32 *)a2[1];
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 2);
    v4 = (volatile signed __int32 *)a2[1];
  }
  v5 = *a2;
  v10 = 0LL;
  v8[0] = off_1802903B8;
  v8[1] = a1;
  v9 = 0LL;
  if ( v4 )
    _InterlockedIncrement(v4 + 2);
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = v4;
  v10 = v8;
  if ( v4 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  Microsoft::Diagnostics::TpSerialWork::Submit(v3);
  return std::_Func_class<void,>::_Tidy((__int64)v8, v6);
}
