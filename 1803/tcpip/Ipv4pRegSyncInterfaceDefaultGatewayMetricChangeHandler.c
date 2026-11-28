/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler @ 0x1C017B870
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r9
  unsigned __int16 *v5; // rdx
  unsigned __int16 v6; // ax
  unsigned int v7; // r8d
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx

  v3 = 0;
  if ( !a3 )
  {
LABEL_22:
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v11 = 19;
      goto LABEL_26;
    }
    return (unsigned int)v3;
  }
  v4 = *a2;
  v5 = (unsigned __int16 *)(a3 + 12);
  v6 = *(_WORD *)(a3 + 12);
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 16);
  if ( v6 )
  {
    while ( v7 < *(_DWORD *)(v4 + 28) )
    {
      v3 = 0;
      v9 = 0LL;
      while ( v6 >= 0x30u && v6 <= 0x39u )
      {
        ++v5;
        v9 = v6 + 2 * (5 * v9 - 24);
        if ( v9 >= 0xFFFFFFFF )
        {
          LODWORD(v9) = -1;
          v3 = -1073741675;
          break;
        }
        v6 = *v5;
      }
      if ( v3 < 0 )
        goto LABEL_22;
      if ( !(_DWORD)v9 )
        LODWORD(v9) = -1;
      *(_DWORD *)(32LL * v7 + v8 + 12) = v9;
      if ( *v5 )
        goto LABEL_21;
      ++v5;
      ++v7;
      v6 = *v5;
      if ( !*v5 )
        goto LABEL_16;
    }
    goto LABEL_21;
  }
LABEL_16:
  if ( v7 < *(_DWORD *)(v4 + 28) )
  {
LABEL_21:
    v3 = -1073741823;
    goto LABEL_22;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v11 = 18;
LABEL_26:
    WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_5a4a817ce41d30c132a982ec278b91c4_Traceguids, v3);
  }
  return (unsigned int)v3;
}
