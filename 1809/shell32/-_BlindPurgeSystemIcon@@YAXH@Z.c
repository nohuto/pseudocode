/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800540EC
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180026F74 (IconCacheHandleAssociationChanged.c)
 *     PurgeSystemIcon @ 0x1801061D0 (PurgeSystemIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _BlindPurgeSystemIcon(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 i; // rbx
  __int64 v4; // rax

  v2 = a1;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(a1, a2)) )
    {
      v4 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v4) + 304LL))(
        *(_QWORD *)(i + v4),
        v2,
        v2,
        5LL);
    }
  }
}
