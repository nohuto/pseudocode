/*
 * XREFs of OlmUpdateInterface @ 0x1C00B0274
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C00B0250 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1C00CF844 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00CF94C (OlmProcessRscStateChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C014556C (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int16 v9; // ax
  unsigned int v10; // eax
  KIRQL v11; // al
  __int64 v12; // r9
  __int64 v13; // r8
  KIRQL v14; // bp
  int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // eax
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
    v16 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v5 + 184) = *(_QWORD *)v16;
    v17 = *(_DWORD *)(v16 + 8);
    *(_DWORD *)(v5 + 192) = v17;
    if ( *(_DWORD *)(v5 + 184) )
    {
      if ( v17 < 2 )
        *(_DWORD *)(v5 + 192) = 2;
      v18 = *(_DWORD *)(v5 + 188);
      if ( v18 < 0x5A )
      {
        *(_DWORD *)(v5 + 188) = 0;
      }
      else if ( v18 + 260 > 0x7FFF8 )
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
      v10 = *(_DWORD *)(v5 + 200);
      if ( v10 < 0x46 )
      {
        *(_DWORD *)(v5 + 200) = 0;
      }
      else if ( v10 + 260 > 0x7FFF8 )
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
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 24));
  v12 = 3LL;
  v13 = *(unsigned int *)(v5 + 216);
  v14 = v11;
  v15 = *(unsigned __int8 *)(a3 + 8);
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    if ( (((unsigned int)v13 >> 9) & 1) == v15 )
      goto LABEL_12;
    v20 = ((unsigned __int16)v13 ^ (unsigned __int16)((_WORD)v15 << 9)) & 0x200;
LABEL_38:
    v21 = (unsigned int)v13 ^ v20;
    *(_DWORD *)(v5 + 216) = v21;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
      OlmDisableRscOnInterface(v5, 7LL, v13, v12);
    else
      OlmTryToEnableRscOnInterface(v5, v21, v13, v12);
    goto LABEL_12;
  }
  if ( (((unsigned int)v13 >> 10) & 1) != v15 )
  {
    v20 = ((unsigned __int16)v13 ^ (unsigned __int16)((_WORD)v15 << 10)) & 0x400;
    goto LABEL_38;
  }
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 24), v14);
  result = *(unsigned int *)(v5 + 104);
  if ( (result & 1) == 0 )
  {
    result = 156LL;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
      return OlmProcessRscStateChange(v5);
  }
  return result;
}
