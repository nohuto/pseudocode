/*
 * XREFs of ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x1802792A0
 * Callers:
 *     SHSetUserPicturePath @ 0x180279A80 (SHSetUserPicturePath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _NotifyUserPictureChange(char *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new((DirectUI *)0x208, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
    StringCchCopyW(v2, 260LL, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !SHCreateThread(CNotifyUserPictureChangeTask::s_Notify, v3, 0x28u, 0LL) )
      CZeroInitNew::operator delete(v3);
  }
}
