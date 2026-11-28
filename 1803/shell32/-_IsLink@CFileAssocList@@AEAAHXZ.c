/*
 * XREFs of ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x180160A14
 * Callers:
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x18015DD30 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015DC2C (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFileAssocList::_IsLink(CFileAssocList *this, __int64 a2, const struct _GUID *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_DWORD *)this + 25);
  v4 = 0;
  if ( !v3 )
  {
    *((_DWORD *)this + 25) = 2;
    v7 = 0LL;
    if ( (int)CAssocListBase::GetAssoc(this, a2, a3, &v7) >= 0
      && (*(int (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(v7, 17760256LL, L"IsShortcut") >= 0 )
    {
      *((_DWORD *)this + 25) = 1;
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v7);
    v3 = *((_DWORD *)this + 25);
  }
  LOBYTE(v4) = v3 == 1;
  return v4;
}
