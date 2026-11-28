/*
 * XREFs of _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1801208A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f891267008f91857a71cd52d09bf81e___::Run @ 0x1801279C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f891267008f91857a71cd52d09bf81e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800A2368 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x1801279E0 (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804176E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 */

HRESULT __fastcall lambda_7f891267008f91857a71cd52d09bf81e_::operator()(__int64 *a1, __int64 a2, IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFolder);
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
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFolder);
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
