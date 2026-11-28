/*
 * XREFs of FlpSetIpAddress @ 0x1C01A7C08
 * Callers:
 *     FlSetInterface @ 0x1C009A270 (FlSetInterface.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008F6EC (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011AE60 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01A32EC (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7724 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7914 (FlpSetArpNDOffload.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // esi
  int v3; // r15d
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int16 v6; // r12
  int v7; // ecx
  int active; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v21 = 0LL;
  v3 = -1073741823;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 40);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1012) & 0x400) != 0 && !*(_DWORD *)(v5 + 216) )
  {
    v7 = *(_DWORD *)(a1 + 28) - 3;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v20 = (*(_DWORD *)(v5 + 148) & 0xC) != 4;
        if ( *(_DWORD *)(v4 + 52) )
        {
          if ( (*(_DWORD *)(v5 + 148) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL, 0LL, &v21);
            v3 = active;
            if ( active < 0 && dword_1C0200D24 == 1 && (byte_1C0208D8C & 2) != 0 )
              McTemplateK0qqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ACTIVE_REF_FAILURE,
                &MICROSOFT_TCPIP_PROVIDER,
                0,
                *(_DWORD *)(v5 + 936),
                3,
                active);
          }
          if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
          {
            if ( v20 )
            {
              v9 = FlpSetAddressWolPattern(v5, v6, -50265845, v4);
LABEL_19:
              v2 = v9;
LABEL_61:
              if ( v3 >= 0 )
              {
                LOBYTE(v10) = 1;
                v18 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL, v10, &v21);
                if ( v18 < 0 && dword_1C0200D24 == 1 && (byte_1C0208D8C & 2) != 0 )
                  McTemplateK0qqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_ACTIVE_REF_FAILURE,
                    &MICROSOFT_TCPIP_PROVIDER,
                    1,
                    *(_DWORD *)(v5 + 936),
                    3,
                    v18);
              }
              return (unsigned int)v2;
            }
            v11 = 0;
            v12 = -50265845;
          }
          else
          {
            if ( v20 )
            {
              v9 = FlpSetArpNDOffload(v5, v6, -50265841, (__int128 *)v4);
              goto LABEL_19;
            }
            v11 = 1;
            v12 = -50265841;
          }
          v9 = FlpTryToEnqueuePmRemoveOid(v5, v12, *(_DWORD *)(v4 + 52), v11);
          goto LABEL_19;
        }
      }
      return (unsigned int)v2;
    }
    if ( (*(_DWORD *)(v5 + 712) & 1) == 0 )
    {
      if ( v6 == 2 )
      {
        v13 = *(_DWORD *)(v5 + 732) & 1;
      }
      else
      {
        if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
          goto LABEL_27;
        v13 = 0;
      }
      if ( !v13 )
        return (unsigned int)-1073741637;
    }
LABEL_27:
    if ( (*(_BYTE *)(v4 + 48) & 1) == 0 )
    {
      if ( v6 == 2 )
      {
        v14 = *(_DWORD *)(v5 + 732) & 1;
      }
      else
      {
        if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
          goto LABEL_33;
        v14 = 0;
      }
      if ( !v14 )
        return (unsigned int)-1073741637;
    }
LABEL_33:
    v15 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL, 0LL, &v21);
    v3 = v15;
    if ( v15 < 0 && dword_1C0200D24 == 1 && (byte_1C0208D8C & 2) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ACTIVE_REF_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(v5 + 936),
        3,
        v15);
    if ( (*(_DWORD *)(v5 + 148) & 0xC) != 0 )
    {
      v2 = -1073676271;
      goto LABEL_61;
    }
    FlpFlushQueuedPmRemoveOids(v5);
    if ( v6 == 2 )
    {
      v16 = *(_DWORD *)(v5 + 732) & 1;
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
      {
LABEL_43:
        v2 = FlpSetArpNDOffload(v5, v6, -50265843, (__int128 *)v4);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_0aa28084166f32dfa04f8511bc945de0_Traceguids,
            *(_DWORD *)(v5 + 936));
        }
LABEL_47:
        if ( (*(_BYTE *)(v4 + 48) & 1) == 0 )
          goto LABEL_61;
        if ( v6 == 2 )
        {
          v17 = *(_DWORD *)(v5 + 732) & 1;
        }
        else
        {
          if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
          {
LABEL_53:
            if ( v2 >= 0 )
              goto LABEL_61;
LABEL_54:
            v2 = FlpSetAddressWolPattern(v5, v6, -50265846, v4);
            if ( v2 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xDu,
                  (__int64)&WPP_0aa28084166f32dfa04f8511bc945de0_Traceguids,
                  *(_DWORD *)(v5 + 936));
              }
            }
            else
            {
              *(_BYTE *)(v4 + 48) |= 2u;
            }
            goto LABEL_61;
          }
          v17 = 0;
        }
        if ( !v17 )
          goto LABEL_54;
        goto LABEL_53;
      }
      v16 = 0;
    }
    if ( !v16 )
      goto LABEL_47;
    goto LABEL_43;
  }
  return 3221225473LL;
}
