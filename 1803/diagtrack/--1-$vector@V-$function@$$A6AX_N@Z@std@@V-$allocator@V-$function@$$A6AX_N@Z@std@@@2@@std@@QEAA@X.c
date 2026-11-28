/*
 * XREFs of ??1?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAA@XZ @ 0x180071A38
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$3 @ 0x18007EFEF (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::function<void (bool)>>::~vector<std::function<void (bool)>>(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  __int64 v5; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    v4 = a1[1];
    if ( v2 != v4 )
    {
      do
      {
        v5 = *(_QWORD *)(v2 + 56);
        if ( v5 )
        {
          LOBYTE(a2) = v5 != v2;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
          *(_QWORD *)(v2 + 56) = 0LL;
        }
        v2 += 64LL;
      }
      while ( v2 != v4 );
      v2 = *a1;
    }
    std::_Deallocate((char *)v2, (a1[2] - v2) >> 6, 0x40uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
