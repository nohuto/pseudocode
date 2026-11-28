/*
 * XREFs of _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x18016EDB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f891267008f91857a71cd52d09bf81e___::Run @ 0x180175730 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f891267008f91857a71cd52d09bf81e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x18017574C (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180476138 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804761C8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

HRESULT __fastcall lambda_7f891267008f91857a71cd52d09bf81e_::operator()(__int64 *a1, __int64 a2, IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  unsigned int v7; // edx
  const WCHAR *v8; // rcx
  const wchar_t *v9; // rdi
  Microsoft::WRL::ComPtr<IShellItem> spsiFolder; // [rsp+30h] [rbp-D0h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a1 + 96) == 4 )
    return ShowVAN(0, 0, 0LL);
  v6 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(v3 + 36);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(v3 + 36) )
    v6 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v3 + 44);
  if ( v6 )
  {
    spsiFolder.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFolder);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(*a1 + 36),
           0,
           *(PCWSTR *)(*a1 + 56),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spsiFolder.ptr_) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)&sei, spsiFolder.ptr_);
      v7 = sei.fMask & 0xFBFFFEFF;
      sei.fMask = sei.fMask & 0xFBFFFEFF | 0x4000100;
      v8 = *(const WCHAR **)(*a1 + 64);
      if ( v8 )
      {
        sei.fMask = v7 | 0x4004100;
        SHStrDupW(v8, &ppwsz);
        sei.lpClass = ppwsz;
      }
      CExecuteItem::Execute((CExecuteItem *)&sei);
      CExecuteItem::~CExecuteItem((CExecuteItem *)&sei);
    }
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFolder);
  }
  else
  {
    v9 = *(const wchar_t **)(v3 + 56);
    if ( v9 )
    {
      sei.cbSize = 112;
      memset_0(&sei.fMask, 0, 0x6CuLL);
      sei.fMask = 67109632;
      sei.lpFile = v9;
      sei.lpParameters = *(const wchar_t **)(v3 + 64);
      sei.nShow = 1;
      return ShellExecuteExW(&sei);
    }
    else
    {
      return SHOpenControlPanel(*(const wchar_t **)(v3 + 72), *(const wchar_t **)(v3 + 80), a3);
    }
  }
}
