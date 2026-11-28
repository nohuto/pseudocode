/*
 * XREFs of TlRdmaProviderOpenNDKAdapter @ 0x1C01B4770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     FlRdmapGetInterfaceWithPacketProviderRef @ 0x1C01B42B8 (FlRdmapGetInterfaceWithPacketProviderRef.c)
 *     McTemplateK0qpq @ 0x1C01B4634 (McTemplateK0qpq.c)
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // edi
  _QWORD *InterfaceWithPacketProviderRef; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h]

  v4 = *(_QWORD *)(a1 + 40);
  *a4 = 0LL;
  v6 = a3;
  v17 = 0;
  v16 = (unsigned int)a2;
  if ( (_WORD)a2 == 1 || (_WORD)a2 == 2 )
  {
    InterfaceWithPacketProviderRef = FlRdmapGetInterfaceWithPacketProviderRef(v4 + 456, a3);
    v11 = InterfaceWithPacketProviderRef;
    if ( InterfaceWithPacketProviderRef )
    {
      v13 = NdisOpenNDKAdapter(InterfaceWithPacketProviderRef[128], &v16, a4);
      if ( v13 )
      {
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v11[10], 1u);
      }
      else
      {
        v15 = (_QWORD *)*a4;
        v15[1] = v11;
        v15[2] = v15[5];
        v15[5] = NdkpiAdapterDispatch;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
        McTemplateK0qpq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v12, v14, v6, *a4, v13);
      return v13;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
        McTemplateK0qpq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v9, v10, v6, 0, 17);
      return 3221291025LL;
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
      McTemplateK0qpq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, a2, a3, a3, 0, 4);
    return 3221291012LL;
  }
}
