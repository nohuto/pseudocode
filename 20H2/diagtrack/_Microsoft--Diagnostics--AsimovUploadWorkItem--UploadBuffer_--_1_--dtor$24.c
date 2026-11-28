/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$24 @ 0x1802B9595
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor_24(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~8u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 816));
  }
}
