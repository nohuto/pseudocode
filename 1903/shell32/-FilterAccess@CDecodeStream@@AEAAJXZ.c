/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800117F0
 * Callers:
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800117A0 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z @ 0x18029ED30 (-Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CDecodeStream@@UEAAJK@Z @ 0x18029EE50 (-Commit@CDecodeStream@@UEAAJK@Z.c)
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x18029EE90 (-CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x18029F720 (-LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CDecodeStream@@UEAAJXZ @ 0x18029F940 (-Revert@CDecodeStream@@UEAAJXZ.c)
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1802A0060 (-SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1802A00A0 (-UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z @ 0x1802A0100 (-Write@CDecodeStream@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180011A30 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 */

__int64 __fastcall CDecodeStream::FilterAccess(CDecodeStream *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 && (unsigned int)CImageData::QueryAbort(v2) )
    return 2147500036LL;
  else
    return CDecodeStream::Resume(this, 0);
}
