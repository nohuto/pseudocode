/*
 * XREFs of ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18037B094
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x18037C35C (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x18037B29C (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlHost::SetItems(CThumbnailControlHost *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = CThumbnailControlHost::_EnsureItemThumbnail(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(**((_QWORD **)a1 + 24) + 32LL))(
             *((_QWORD **)a1 + 24),
             a2,
             a3);
  return result;
}
