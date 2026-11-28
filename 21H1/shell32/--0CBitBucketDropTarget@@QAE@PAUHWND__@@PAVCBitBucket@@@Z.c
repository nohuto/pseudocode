/*
 * XREFs of ??0CBitBucketDropTarget@@QAE@PAUHWND__@@PAVCBitBucket@@@Z @ 0x69AF1D26
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40 (-CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CIDLDropTarget@@QAE@PAUHWND__@@@Z @ 0x69C2577C (--0CIDLDropTarget@@QAE@PAUHWND__@@@Z.c)
 */

CBitBucketDropTarget *__thiscall CBitBucketDropTarget::CBitBucketDropTarget(
        CBitBucketDropTarget *this,
        HWND a2,
        struct CBitBucket *a3)
{
  CBitBucketDropTarget *v3; // ecx

  CIDLDropTarget::CIDLDropTarget(this, a2);
  *(_DWORD *)v3 = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)v3 + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v3 + 11) = &CBitBucketDropTarget::`vftable';
  *((_DWORD *)v3 + 12) = 1;
  *((_DWORD *)v3 + 13) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 10);
  return v3;
}
