/*
 * XREFs of ?InternalResumeRT@CExtractThumbnailTask@@UEAAJXZ @ 0x1802B5730
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractThumbnailTask::InternalResumeRT(CExtractThumbnailTask *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  LPARAM lParam; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPARAM *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *((_QWORD *)this + 10),
           0LL,
           &lParam);
    if ( v2 >= 0 )
    {
      v3 = (void *)lParam;
      if ( !PostMessageW(*((HWND *)this + 11), *((_DWORD *)this + 24), *((_QWORD *)this + 13), lParam) )
        DeleteObject(v3);
      v2 = 0;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v2;
}
