/*
 * XREFs of IpAttachNsiClient @ 0x1C014CEE0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_s @ 0x1C014C938 (WPP_SF_s_ea_1C014C938.c)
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
  __int64 v11; // r8
  _QWORD *v12; // rbx

  v8 = a2 - 17336;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x170uLL, 0x636D4C4Eu);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x170uLL);
    v12[1] = a5;
    *v12 = a4;
    v12[4] = v8;
    *((_DWORD *)v12 + 10) = 1667460430;
    v12[3] = a1;
    *a6 = v12;
    *a7 = *(_QWORD *)(v8 + 17416);
    *((_DWORD *)v12 + 12) = 1;
    *((_DWORD *)v12 + 20) = 1;
    *((_DWORD *)v12 + 28) = 1;
    *((_DWORD *)v12 + 36) = 1;
    *((_DWORD *)v12 + 44) = 1;
    *((_DWORD *)v12 + 52) = 1;
    *((_DWORD *)v12 + 60) = 1;
    *((_DWORD *)v12 + 68) = 1;
    *((_DWORD *)v12 + 76) = 1;
    *((_DWORD *)v12 + 84) = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 17424), (signed __int64)v12, 0LL) )
    {
      ExFreePoolWithTag(v12, 0);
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
          0x22u,
          (__int64)&WPP_7631f029977d3c7da36250efa77ec8e9_Traceguids,
          *(const char **)(v8 + 8));
      }
      return 0LL;
    }
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"NSI binding context (IPNG)");
    return 3221225626LL;
  }
}
