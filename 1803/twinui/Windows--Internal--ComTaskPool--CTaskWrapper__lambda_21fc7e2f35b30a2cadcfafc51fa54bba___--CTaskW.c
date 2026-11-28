/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x1802A6574
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x1802A6DC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x18029E548 (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_18042E048;
  CSmuggledObject<CFileSavePickerUIBase>::CSmuggledObject<CFileSavePickerUIBase>((__int64 *)(a1 + 16), (__int64 *)a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  v4 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v4;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 48 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 48) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  return a1;
}
