/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705___::CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705_____lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x1800B21E8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x1800B27C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705___::CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705_____lambda_6bf554f39e2a1818d5a4a83613f4d705___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rbp
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)a1 = &off_1804071B8;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  v4 = *a2;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = a2 + 1;
  if ( (__int64 *)(a1 + 24) != a2 + 1 )
  {
    *(_QWORD *)(a1 + 24) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = a2 + 2;
  if ( (__int64 *)(a1 + 32) != a2 + 2 )
  {
    *(_QWORD *)(a1 + 32) = *v6;
    *v6 = 0LL;
  }
  *(_BYTE *)(a1 + 40) = *((_BYTE *)a2 + 24);
  *(_BYTE *)(a1 + 41) = *((_BYTE *)a2 + 25);
  return a1;
}
