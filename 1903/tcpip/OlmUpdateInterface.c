/*
 * XREFs of OlmUpdateInterface @ 0x1C0090C44
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C0090C20 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmProcessRscStateChange @ 0x1C0090E64 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C3DFC (OlmTryToEnableRscOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqqq @ 0x1C0139F94 (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C01478FC (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int16 v9; // ax
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // eax
  KIRQL v13; // al
  __int64 v14; // r9
  __int64 v15; // r8
  KIRQL v16; // bp
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // edx
  __int64 v21; // rdx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = *(_QWORD *)(a2 + 24);
  if ( !v5 )
    return result;
  (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v5 + 100), (unsigned int)(a4 - 1) > 1);
  v9 = *(_WORD *)(a1 + 24);
  if ( v9 == 2 )
  {
    *(_OWORD *)(v5 + 168) = *(_OWORD *)*(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(v5 + 168) )
    {
      if ( *(_DWORD *)(v5 + 176) < 2u )
        *(_DWORD *)(v5 + 176) = 2;
      v19 = *(_DWORD *)(v5 + 172);
      if ( v19 >= 0x5A )
      {
        if ( v19 + 260 > 0xFFFF )
          *(_DWORD *)(v5 + 172) = 65275;
      }
      else
      {
        *(_DWORD *)(v5 + 172) = 0;
      }
    }
    else
    {
      *(_QWORD *)(v5 + 168) = 0LL;
      *(_QWORD *)(v5 + 176) = 0LL;
    }
    v10 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v5 + 184) = *(_QWORD *)v10;
    v11 = *(_DWORD *)(v10 + 8);
    *(_DWORD *)(v5 + 192) = v11;
    if ( *(_DWORD *)(v5 + 184) )
    {
      if ( v11 < 2 )
        *(_DWORD *)(v5 + 192) = 2;
      v12 = *(_DWORD *)(v5 + 188);
      if ( v12 < 0x5A )
      {
        *(_DWORD *)(v5 + 188) = 0;
      }
      else if ( v12 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v5 + 188) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v5 + 184) = 0LL;
      *(_DWORD *)(v5 + 192) = 0;
    }
  }
  else if ( v9 == 23 )
  {
    *(_OWORD *)(v5 + 196) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
    if ( *(_DWORD *)(v5 + 196) )
    {
      if ( *(_DWORD *)(v5 + 204) < 2u )
        *(_DWORD *)(v5 + 204) = 2;
      v18 = *(_DWORD *)(v5 + 200);
      if ( v18 < 0x46 )
      {
        *(_DWORD *)(v5 + 200) = 0;
      }
      else if ( v18 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v5 + 200) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v5 + 196) = 0LL;
      *(_QWORD *)(v5 + 204) = 0LL;
    }
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 24));
  v14 = 3LL;
  v15 = *(unsigned int *)(v5 + 216);
  v16 = v13;
  v17 = *(unsigned __int8 *)(a3 + 8);
  if ( *(_WORD *)(a1 + 24) != 2 )
  {
    if ( (((unsigned int)v15 >> 10) & 1) == v17 )
      goto LABEL_13;
    v20 = ((unsigned __int16)v15 ^ (unsigned __int16)((_WORD)v17 << 10)) & 0x400;
LABEL_38:
    v21 = (unsigned int)v15 ^ v20;
    *(_DWORD *)(v5 + 216) = v21;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 0x40) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v5 + 100),
        (v21 & 0x80) != 0,
        *(_DWORD *)(v5 + 148),
        BYTE1(v21) & 1,
        *(_DWORD *)(v5 + 152),
        3);
    if ( *(_BYTE *)(a3 + 8) )
      OlmDisableRscOnInterface(v5, 7LL, v15, v14);
    else
      OlmTryToEnableRscOnInterface(v5, v21, v15, v14);
    goto LABEL_13;
  }
  if ( (((unsigned int)v15 >> 9) & 1) != v17 )
  {
    v20 = ((unsigned __int16)v15 ^ (unsigned __int16)((_WORD)v17 << 9)) & 0x200;
    goto LABEL_38;
  }
LABEL_13:
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 24), v16);
  result = *(unsigned int *)(v5 + 104);
  if ( (result & 1) == 0 )
  {
    result = 156LL;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
      return OlmProcessRscStateChange(v5);
  }
  return result;
}
