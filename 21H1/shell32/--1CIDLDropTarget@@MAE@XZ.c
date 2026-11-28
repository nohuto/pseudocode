/*
 * XREFs of ??1CIDLDropTarget@@MAE@XZ @ 0x69C257A9
 * Callers:
 *     ??_ECDrivesDropTarget@@UAEPAXI@Z @ 0x69AD9DA5 (--_ECDrivesDropTarget@@UAEPAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EAEPAXI@Z @ 0x69AEED55 (--_GCUsersLibrariesDropTarget@@EAEPAXI@Z.c)
 *     ??_ECBitBucketDropTarget@@EAEPAXI@Z @ 0x69AF2047 (--_ECBitBucketDropTarget@@EAEPAXI@Z.c)
 *     ??0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z @ 0x69CA3361 (--0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z.c)
 *     ??_ECLibraryDropTarget@@EAEPAXI@Z @ 0x69CA33AF (--_ECLibraryDropTarget@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(v2);
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
}
