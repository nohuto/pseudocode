/*
 * XREFs of ChangeHystartState @ 0x1C00330CC
 * Callers:
 *     CubicNotifyEvent @ 0x1C00327F0 (CubicNotifyEvent.c)
 *     CubicEcnEchoCallback @ 0x1C01486B4 (CubicEcnEchoCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0phqq @ 0x1C01487F4 (McTemplateK0phqq.c)
 */

__int64 __fastcall ChangeHystartState(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // r9
  _DWORD *v4; // rcx
  _DWORD *v5; // rax
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 28) = a2;
  v3 = a1 - 208;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v3 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    v4 = *(_DWORD **)a3;
    v7[1] = 0LL;
    v5 = *(_DWORD **)(a3 + 8);
    v7[0] = v3;
    return McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v7, v3, a2, *v4, *v5);
  }
  return result;
}
