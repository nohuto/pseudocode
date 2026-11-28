/*
 * XREFs of sub_180036258 @ 0x180036258
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x180108210 (SHELL32_PurgeSystemIcon_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180036258(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 i; // rbx
  __int64 result; // rax
  __int64 v5; // rax

  v2 = a1;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    result = Global_WindowsStorage_Untyped_rgshil(a1, a2);
    if ( *(_QWORD *)(i + result) )
    {
      v5 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v5) + 304LL))(
                 *(_QWORD *)(i + v5),
                 v2,
                 v2,
                 5LL);
    }
  }
  return result;
}
