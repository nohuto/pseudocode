/*
 * XREFs of ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x18014F1F0
 * Callers:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18014F34C (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x18009E5FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_FlushNow(CCollapsingClient *this, BOOL a2)
{
  BOOL v2; // edi
  HWND v4; // rcx
  void (__fastcall *v5)(HWND, __int64, __int64); // rbp
  unsigned int v6; // r14d
  struct _DPA *v7; // rcx
  CNotifyEvent *v9; // rsi
  int v10; // r15d
  ULONG_PTR v12; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = (HWND)*((_QWORD *)this + 3);
    if ( v4 )
    {
      v12 = 0LL;
      v2 = SendMessageTimeoutW(v4, 0, 0LL, 0LL, 2u, 0x3E8u, &v12) != 0;
    }
  }
  v5 = CCollapsingClient::s_DispatchCallback;
  v6 = 1;
  if ( !v2 )
    v5 = CCollapsingClient::s_DispatchCallbackNoRef;
  while ( !(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 48LL))(this) )
  {
    v7 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( !(v7 ? *(_DWORD *)v7 : 0) )
      break;
    v9 = (CNotifyEvent *)g_pfn_DPA_DeletePtr(v7, 0);
    if ( v9 )
    {
      v6 = 0;
      if ( !(**(unsigned int (__fastcall ***)(CCollapsingClient *))this)(this)
        && (!(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 40LL))(this)
         || !*((_DWORD *)this + 16)
         || (*(_DWORD *)v9 & 0x2381F) == 0) )
      {
        v10 = *((_DWORD *)this + 8);
        (*(void (__fastcall **)(CCollapsingClient *, CNotifyEvent *, BOOL, void (__fastcall *)(HWND, __int64, __int64)))(*(_QWORD *)this + 32LL))(
          this,
          v9,
          v2,
          v5);
        if ( *((_DWORD *)this + 8) )
        {
          if ( !v10 )
            ++*((_DWORD *)this + 16);
        }
      }
      --*((_DWORD *)this + 16);
      CNotifyEvent::Release(v9);
    }
  }
  *((_DWORD *)this + 8) = 0;
  return v6;
}
