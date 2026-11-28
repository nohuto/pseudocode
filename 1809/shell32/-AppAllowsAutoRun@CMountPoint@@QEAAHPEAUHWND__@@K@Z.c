/*
 * XREFs of ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x18041CC24
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18026BF6C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     QueryCancelAutoPlayMsg @ 0x1801F43F8 (QueryCancelAutoPlayMsg.c)
 */

__int64 __fastcall CMountPoint::AppAllowsAutoRun(CMountPoint *this, HWND a2, unsigned int a3)
{
  WCHAR *v3; // rcx
  unsigned int v4; // esi
  LPARAM v6; // rbx
  __int64 v7; // rcx
  unsigned __int16 v8; // di
  __int64 v9; // r8
  UINT CancelAutoPlayMsg; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  ULONG_PTR dwResult; // [rsp+40h] [rbp-28h] BYREF

  v3 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v4 = 0;
  dwResult = 0LL;
  v6 = a3;
  v8 = (unsigned __int16)CharUpperW(v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Start, v9);
  CancelAutoPlayMsg = QueryCancelAutoPlayMsg(0LL);
  SendMessageTimeoutW(a2, CancelAutoPlayMsg, v8 - 65LL, v6, 2u, 0x3E8u, &dwResult);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v11, (__int64)&Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Stop, v12);
  LOBYTE(v4) = dwResult == 0;
  return v4;
}
