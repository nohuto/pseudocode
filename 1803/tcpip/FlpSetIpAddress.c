/*
 * XREFs of FlpSetIpAddress @ 0x1C01975A8
 * Callers:
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C007E434 (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01967C8 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C01970F8 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01972D8 (FlpSetArpNDOffload.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  int active; // r14d
  __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned __int16 v6; // r15
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r9
  int v11; // r9d
  int v12; // edx
  int v13; // r8d
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+20h] [rbp-38h]
  __int64 v21; // [rsp+20h] [rbp-38h]
  bool v22; // [rsp+60h] [rbp+8h]
  __int64 v23; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v23 = 0LL;
  active = -1073741823;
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
        v22 = (*(_DWORD *)(v5 + 148) & 0xC) != 4;
        if ( *(_DWORD *)(v4 + 52) )
        {
          if ( (*(_DWORD *)(v5 + 148) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL, 0LL, &v23);
            if ( active < 0
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              LODWORD(v19) = active;
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xFu,
                (__int64)&WPP_6d9190b124293b5fdc2dd9df7338a9da_Traceguids,
                *(_DWORD *)(v5 + 936),
                v19);
            }
          }
          v8 = v5;
          if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
          {
            if ( v22 )
            {
              v9 = FlpSetAddressWolPattern(v5, v6, -50265845, v4);
LABEL_43:
              v2 = v9;
LABEL_45:
              if ( active >= 0 )
              {
                LOBYTE(v10) = 1;
                v17 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL, v10, &v23);
                if ( v17 < 0
                  && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
                {
                  LODWORD(v21) = v17;
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x10u,
                    (__int64)&WPP_6d9190b124293b5fdc2dd9df7338a9da_Traceguids,
                    *(_DWORD *)(v5 + 936),
                    v21);
                }
              }
              return (unsigned int)v2;
            }
            v11 = 0;
            v12 = -50265845;
LABEL_19:
            v9 = FlpTryToEnqueuePmRemoveOid(v5, v12, *(_DWORD *)(v4 + 52), v11);
            goto LABEL_43;
          }
          if ( !v22 )
          {
            v11 = 1;
            v12 = -50265841;
            goto LABEL_19;
          }
          v13 = -50265841;
LABEL_42:
          v9 = FlpSetArpNDOffload(v8, v6, v13, (__int128 *)v4);
          goto LABEL_43;
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 712) & 1) != 0 )
        goto LABEL_28;
      v14 = *(_DWORD *)(v5 + 732);
      if ( v6 != 2 )
        v14 = (unsigned __int8)v14 >> 1;
      if ( (v14 & 1) != 0 )
      {
LABEL_28:
        if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
          goto LABEL_29;
        v15 = *(_DWORD *)(v5 + 732);
        if ( v6 != 2 )
          v15 = (unsigned __int8)v15 >> 1;
        if ( (v15 & 1) != 0 )
        {
LABEL_29:
          active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 3LL, 0LL, &v23);
          if ( active < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            LODWORD(v20) = active;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_6d9190b124293b5fdc2dd9df7338a9da_Traceguids,
              *(_DWORD *)(v5 + 936),
              v20);
          }
          if ( (*(_DWORD *)(v5 + 148) & 0xC) != 0 )
          {
            v2 = -1073676271;
            goto LABEL_45;
          }
          FlpFlushQueuedPmRemoveOids(v5);
          if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
          {
            v16 = *(_DWORD *)(v5 + 732);
            if ( v6 != 2 )
              v16 = (unsigned __int8)v16 >> 1;
            if ( (v16 & 1) == 0 )
            {
              v2 = FlpSetAddressWolPattern(v5, v6, -50265846, v4);
              if ( v2 >= 0 )
                *(_BYTE *)(v4 + 48) |= 2u;
              goto LABEL_45;
            }
          }
          v13 = -50265843;
          v8 = v5;
          goto LABEL_42;
        }
      }
      return (unsigned int)-1073741637;
    }
    return (unsigned int)v2;
  }
  return 3221225473LL;
}
