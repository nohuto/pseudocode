/*
 * XREFs of ??0CIDLDropTarget@@QAE@PAUHWND__@@@Z @ 0x69C2577C
 * Callers:
 *     _CDrivesDropTarget_Create@12 @ 0x69ADD0C4 (_CDrivesDropTarget_Create@12.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEE08 (-CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ??0CBitBucketDropTarget@@QAE@PAUHWND__@@PAVCBitBucket@@@Z @ 0x69AF1D26 (--0CBitBucketDropTarget@@QAE@PAUHWND__@@PAVCBitBucket@@@Z.c)
 *     ??0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z @ 0x69CA3361 (--0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

CIDLDropTarget *__thiscall CIDLDropTarget::CIDLDropTarget(CIDLDropTarget *this, HWND a2)
{
  CIDLDropTarget *result; // eax

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = a2;
  result = this;
  *(_DWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
