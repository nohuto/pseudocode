/*
 * XREFs of FlpSetIpAddress @ 0x1C00D66E8
 * Callers:
 *     FlSetInterface @ 0x1C00AAB70 (FlSetInterface.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00ACF10 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetArpNDOffload @ 0x1C00D6A9C (FlpSetArpNDOffload.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01B02A0 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01B248C (FlpSetAddressWolPattern.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // esi
  int active; // r12d
  __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned __int16 v6; // r15
  int v7; // ecx
  int v8; // eax
  bool v9; // al
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 *v18; // [rsp+20h] [rbp-38h]
  __int64 *v19; // [rsp+20h] [rbp-38h]
  bool v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v21 = 0LL;
  active = -1073741823;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 40);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1012) & 0x400) != 0 && !*(_DWORD *)(v5 + 216) )
  {
    v7 = *(_DWORD *)(a1 + 28) - 3;
    if ( v7 )
    {
      if ( v7 != 1 )
        return (unsigned int)v2;
      v8 = *(_DWORD *)(v5 + 148);
      v9 = (v8 & 8) != 0 || (v8 & 4) == 0;
      v20 = v9;
      if ( !*(_DWORD *)(v4 + 52) )
        return (unsigned int)v2;
      if ( v9 )
      {
        v18 = &v21;
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL);
        if ( active < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v18) = active;
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_2ea19a4e08a2385f04f534b432613128_Traceguids);
        }
      }
      if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
      {
        if ( v20 )
        {
          v10 = FlpSetAddressWolPattern(v5, v6, 4244701451LL, v4, (_DWORD)v18);
LABEL_24:
          v2 = v10;
LABEL_67:
          if ( active >= 0
            && (int)NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_2ea19a4e08a2385f04f534b432613128_Traceguids);
          }
          return (unsigned int)v2;
        }
        v11 = 0LL;
        v12 = 4244701451LL;
      }
      else
      {
        if ( v20 )
        {
          v10 = FlpSetArpNDOffload(v5, v6, 4244701455LL, v4);
          goto LABEL_24;
        }
        v11 = 1LL;
        v12 = 4244701455LL;
      }
      v10 = FlpTryToEnqueuePmRemoveOid(v5, v12, *(unsigned int *)(v4 + 52), v11);
      goto LABEL_24;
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
          goto LABEL_32;
        v13 = 0;
      }
      if ( !v13 )
        return (unsigned int)-1073741637;
    }
LABEL_32:
    if ( (*(_BYTE *)(v4 + 48) & 1) == 0 )
    {
      if ( v6 == 2 )
      {
        v14 = *(_DWORD *)(v5 + 732) & 1;
      }
      else
      {
        if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
          goto LABEL_38;
        v14 = 0;
      }
      if ( !v14 )
        return (unsigned int)-1073741637;
    }
LABEL_38:
    v19 = &v21;
    active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL);
    if ( active < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v19) = active;
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_2ea19a4e08a2385f04f534b432613128_Traceguids);
    }
    if ( (*(_DWORD *)(v5 + 148) & 0xC) != 0 )
    {
      v2 = -1073676271;
      goto LABEL_67;
    }
    FlpFlushQueuedPmRemoveOids(v5);
    if ( v6 == 2 )
    {
      v15 = *(_DWORD *)(v5 + 732) & 1;
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
      {
LABEL_49:
        v2 = FlpSetArpNDOffload(v5, v6, 4244701453LL, v4);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_2ea19a4e08a2385f04f534b432613128_Traceguids);
        }
LABEL_53:
        if ( (*(_BYTE *)(v4 + 48) & 1) == 0 )
          goto LABEL_67;
        if ( v6 == 2 )
        {
          v16 = *(_DWORD *)(v5 + 732) & 1;
        }
        else
        {
          if ( (*(_DWORD *)(v5 + 732) & 2) != 0 )
          {
LABEL_59:
            if ( v2 >= 0 )
              goto LABEL_67;
LABEL_60:
            v2 = FlpSetAddressWolPattern(v5, v6, 4244701450LL, v4, (_DWORD)v19);
            if ( v2 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
              {
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_2ea19a4e08a2385f04f534b432613128_Traceguids);
              }
            }
            else
            {
              *(_BYTE *)(v4 + 48) |= 2u;
            }
            goto LABEL_67;
          }
          v16 = 0;
        }
        if ( !v16 )
          goto LABEL_60;
        goto LABEL_59;
      }
      v15 = 0;
    }
    if ( !v15 )
      goto LABEL_53;
    goto LABEL_49;
  }
  return 3221225473LL;
}
