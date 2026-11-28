/*
 * XREFs of FlpSetIpAddress @ 0x1C00CB550
 * Callers:
 *     FlSetInterface @ 0x1C008C250 (FlSetInterface.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0090ADC (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetArpNDOffload @ 0x1C00CB934 (FlpSetArpNDOffload.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B19B0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01B52A8 (FlpSetAddressWolPattern.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  int v1; // ebp
  int v2; // r15d
  __int64 v3; // r14
  __int64 v4; // rbx
  unsigned __int16 v5; // r12
  int v6; // ecx
  int v7; // eax
  bool v8; // al
  int active; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v20; // [rsp+60h] [rbp+8h]

  v1 = 0;
  v2 = -1073741823;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
  if ( (*(_DWORD *)(v4 + 1012) & 0x400) != 0 && !*(_DWORD *)(v4 + 216) )
  {
    v6 = *(_DWORD *)(a1 + 28) - 3;
    if ( v6 )
    {
      if ( v6 != 1 )
        return (unsigned int)v1;
      v7 = *(_DWORD *)(v4 + 148);
      v8 = (v7 & 8) != 0 || (v7 & 4) == 0;
      v20 = v8;
      if ( !*(_DWORD *)(v3 + 52) )
        return (unsigned int)v1;
      if ( v8 )
      {
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v4 + 928), 10LL, 3LL);
        v2 = active;
        if ( active < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
          McTemplateK0qqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            *(_DWORD *)(v4 + 936),
            3,
            active);
      }
      if ( (*(_BYTE *)(v3 + 48) & 2) != 0 )
      {
        if ( v20 )
        {
          v10 = FlpSetAddressWolPattern(v4, v5, 4244701451LL, v3);
LABEL_23:
          v1 = v10;
LABEL_65:
          if ( v2 >= 0 )
          {
            v18 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v4 + 928), 10LL, 3LL);
            if ( v18 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
              McTemplateK0qqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                1,
                *(_DWORD *)(v4 + 936),
                3,
                v18);
          }
          return (unsigned int)v1;
        }
        v11 = 0LL;
        v12 = 4244701451LL;
      }
      else
      {
        if ( v20 )
        {
          v10 = FlpSetArpNDOffload(v4, v5, 4244701455LL, v3);
          goto LABEL_23;
        }
        v11 = 1LL;
        v12 = 4244701455LL;
      }
      v10 = FlpTryToEnqueuePmRemoveOid(v4, v12, *(unsigned int *)(v3 + 52), v11);
      goto LABEL_23;
    }
    if ( (*(_DWORD *)(v4 + 712) & 1) == 0 )
    {
      if ( v5 == 2 )
      {
        v13 = *(_DWORD *)(v4 + 732) & 1;
      }
      else
      {
        if ( (*(_DWORD *)(v4 + 732) & 2) != 0 )
          goto LABEL_31;
        v13 = 0;
      }
      if ( !v13 )
        return (unsigned int)-1073741637;
    }
LABEL_31:
    if ( (*(_BYTE *)(v3 + 48) & 1) == 0 )
    {
      if ( v5 == 2 )
      {
        v14 = *(_DWORD *)(v4 + 732) & 1;
      }
      else
      {
        if ( (*(_DWORD *)(v4 + 732) & 2) != 0 )
          goto LABEL_37;
        v14 = 0;
      }
      if ( !v14 )
        return (unsigned int)-1073741637;
    }
LABEL_37:
    v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v4 + 928), 10LL, 3LL);
    v2 = v15;
    if ( v15 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 2) != 0 )
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_ACTIVE_REF_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(v4 + 936),
        3,
        v15);
    if ( (*(_DWORD *)(v4 + 148) & 0xC) != 0 )
    {
      v1 = -1073676271;
      goto LABEL_65;
    }
    FlpFlushQueuedPmRemoveOids(v4);
    if ( v5 == 2 )
    {
      v16 = *(_DWORD *)(v4 + 732) & 1;
    }
    else
    {
      if ( (*(_DWORD *)(v4 + 732) & 2) != 0 )
      {
LABEL_47:
        v1 = FlpSetArpNDOffload(v4, v5, 4244701453LL, v3);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_edd60ac121a931a2d65233450d08aaff_Traceguids,
            *(unsigned int *)(v4 + 936));
        }
LABEL_51:
        if ( (*(_BYTE *)(v3 + 48) & 1) == 0 )
          goto LABEL_65;
        if ( v5 == 2 )
        {
          v17 = *(_DWORD *)(v4 + 732) & 1;
        }
        else
        {
          if ( (*(_DWORD *)(v4 + 732) & 2) != 0 )
          {
LABEL_57:
            if ( v1 >= 0 )
              goto LABEL_65;
LABEL_58:
            v1 = FlpSetAddressWolPattern(v4, v5, 4244701450LL, v3);
            if ( v1 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_edd60ac121a931a2d65233450d08aaff_Traceguids,
                  *(unsigned int *)(v4 + 936));
              }
            }
            else
            {
              *(_BYTE *)(v3 + 48) |= 2u;
            }
            goto LABEL_65;
          }
          v17 = 0;
        }
        if ( !v17 )
          goto LABEL_58;
        goto LABEL_57;
      }
      v16 = 0;
    }
    if ( !v16 )
      goto LABEL_51;
    goto LABEL_47;
  }
  return 3221225473LL;
}
