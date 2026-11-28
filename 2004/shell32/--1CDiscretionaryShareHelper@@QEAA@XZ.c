/*
 * XREFs of ??1CDiscretionaryShareHelper@@QEAA@XZ @ 0x180340060
 * Callers:
 *     _CUADBLog::_GarbageCollectSlow_::_1_::dtor$0 @ 0x18013A93A (_CUADBLog--_GarbageCollectSlow_--_1_--dtor$0.c)
 *     _CPublishedItemEnumerator::CPublishedItemEnumerator_::_1_::dtor$0 @ 0x18033FE53 (_CPublishedItemEnumerator--CPublishedItemEnumerator_--_1_--dtor$0.c)
 *     _FindFirstUsersFilesDescriptionForUser_::_1_::dtor$0 @ 0x18038FF6A (_FindFirstUsersFilesDescriptionForUser_--_1_--dtor$0.c)
 *     _CUADBLog::_RebuildSessionSlow_::_1_::dtor$0 @ 0x1804EDB5A (_CUADBLog--_RebuildSessionSlow_--_1_--dtor$0.c)
 *     _CUADBLog::_SnapRValuesSlow_::_1_::dtor$0 @ 0x1804EDDE9 (_CUADBLog--_SnapRValuesSlow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18005A2D8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 */

void __fastcall CDiscretionaryShareHelper::~CDiscretionaryShareHelper(struct _DPA **this)
{
  if ( *this )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(this);
}
