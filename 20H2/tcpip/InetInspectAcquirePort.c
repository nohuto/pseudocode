/*
 * XREFs of InetInspectAcquirePort @ 0x1C00F07E0
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C0133EEC (WfpAleValidateWildcardPortRange.c)
 */

__int64 __fastcall InetInspectAcquirePort(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF

  v8 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5);
  if ( !v8 )
  {
    *(_QWORD *)(a3 + 480) = a4;
    *(_WORD *)(a3 + 42) = a5;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x100u);
  if ( !v8 )
  {
    v11 = 0;
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_9;
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = 2;
    goto LABEL_11;
  }
  if ( v10 != 1 )
  {
LABEL_9:
    v11 = 1;
    goto LABEL_11;
  }
  v11 = 3;
LABEL_11:
  if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 0x10) != 0 )
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT_PORT,
      (unsigned int)&v13,
      a1,
      a3,
      17,
      v11,
      0,
      a1,
      0LL);
  return v11;
}
