/*
 * XREFs of ??$?0AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@?$_Ref_count_obj@UViewInfo@NotesManager@@@std@@QEAA@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802AB164
 * Callers:
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802AF9FC (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<NotesManager::ViewInfo>::_Ref_count_obj<NotesManager::ViewInfo>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v5; // r10
  __int64 *v6; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = &std::_Ref_count_obj<NotesManager::ViewInfo>::`vftable';
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  v5 = *a2;
  _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
  _InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
  _InterlockedExchange((volatile __int32 *)(a1 + 24), 0);
  _InterlockedExchange((volatile __int32 *)(a1 + 28), 1);
  _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
  *(_WORD *)(a1 + 36) = 0;
  v6 = (__int64 *)(a1 + 40);
  *v6 = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 48) = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = 0;
  result = a1;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
