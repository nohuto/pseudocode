/*
 * XREFs of ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x18007BC48
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18007CAF8 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18007CC1C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_SetBusyState(CDefView *this, int a2)
{
  int v2; // eax
  HRESULT v3; // ebx
  BOOL v5; // ecx
  unsigned int v6; // edi
  int v8; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 202);
  v3 = 0;
  if ( a2 )
  {
    v5 = v2 == 0;
    *((_DWORD *)this + 202) = v2 + 1;
    v6 = v5;
  }
  else
  {
    v8 = v2 - 1;
    *((_DWORD *)this + 202) = v8;
    if ( v8 )
      return (unsigned int)v3;
    v5 = 1;
    v6 = 0;
  }
  if ( v5 )
  {
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 69),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v3;
}
