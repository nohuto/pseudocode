/*
 * XREFs of IpAttachNsiClient @ 0x1C00D0AB0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     WPP_SF_s @ 0x1C0176F84 (WPP_SF_s_ea_1C0176F84.c)
 */

__int64 __fastcall IpAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx

  v8 = a2 - 17336;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x170uLL, 0x636D4C4Eu);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x170uLL);
    v11[1] = a5;
    *v11 = a4;
    v11[4] = v8;
    *((_DWORD *)v11 + 10) = 1667460430;
    v11[3] = a1;
    *a6 = v11;
    *a7 = *(_QWORD *)(v8 + 17416);
    *((_DWORD *)v11 + 12) = 1;
    *((_DWORD *)v11 + 20) = 1;
    *((_DWORD *)v11 + 28) = 1;
    *((_DWORD *)v11 + 36) = 1;
    *((_DWORD *)v11 + 44) = 1;
    *((_DWORD *)v11 + 52) = 1;
    *((_DWORD *)v11 + 60) = 1;
    *((_DWORD *)v11 + 68) = 1;
    *((_DWORD *)v11 + 76) = 1;
    *((_DWORD *)v11 + 84) = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 17424), (signed __int64)v11, 0LL) )
    {
      ExFreePoolWithTag(v11, 0);
      return 3221225473LL;
    }
    else
    {
      *(_DWORD *)(v8 + 17432) = 2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          34LL,
          &WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
          *(_QWORD *)(v8 + 8));
      }
      return 0LL;
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
