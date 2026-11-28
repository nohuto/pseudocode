/*
 * XREFs of ??1?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x1800886B8
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$43 @ 0x180037840 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$43.c)
 *     _Microsoft::Diagnostics::TpSerialWork::TpSerialWork_::_1_::dtor$1 @ 0x1800883C9 (_Microsoft--Diagnostics--TpSerialWork--TpSerialWork_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x1800418E0 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::list<std::function<void (void)>>::~list<std::function<void (void)>>(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(_QWORD **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      std::function<void (void)>::`scalar deleting destructor'((__int64)(v2 + 2));
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x50);
      v3 = *(_QWORD **)a1;
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x50);
}
