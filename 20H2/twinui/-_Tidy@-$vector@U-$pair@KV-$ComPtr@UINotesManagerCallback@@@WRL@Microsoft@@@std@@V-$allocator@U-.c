/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1802D2114
 * Callers:
 *     ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802B0C40 (--1-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x1802B1164 (--1NotesManager@@UEAA@XZ.c)
 *     _std::vector_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback____std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback_______::operator__::_1_::catch$2 @ 0x1802B1BD7 (_std--vector_std--pair_unsigned_long_Microsoft--WRL--ComPtr_INotesManagerCallback____std--alloca.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802CDB74 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802CDC64 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802CDD80 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        v4 = v1[1];
        if ( v4 )
        {
          v1[1] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        v1 += 2;
      }
      while ( v1 != v3 );
      v1 = *(_QWORD **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
