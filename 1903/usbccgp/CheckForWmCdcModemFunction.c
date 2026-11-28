/*
 * XREFs of CheckForWmCdcModemFunction @ 0x1C002C658
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C002CEF0 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     CountListEntries @ 0x1C002C848 (CountListEntries.c)
 */

__int64 __fastcall CheckForWmCdcModemFunction(__int64 a1, _BYTE *a2)
{
  char *v2; // rbx
  int v3; // esi
  PUSB_COMMON_DESCRIPTOR v5; // rax
  int v6; // edx
  __int64 *v7; // rcx
  char *v8; // rbx
  char v9; // r15
  char v10; // r14
  unsigned __int8 *v11; // r13
  unsigned __int8 v12; // al
  PUSB_COMMON_DESCRIPTOR v13; // rax
  int v14; // edx
  unsigned __int8 v16; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+80h] [rbp+18h]

  v2 = *(char **)(a1 + 32);
  v3 = 0;
  *a2 = 0;
  if ( v2[6] == 2 && v2[4] == 1 )
  {
    v5 = USBD_ParseDescriptors(v2, *(unsigned __int16 *)(a1 + 40), v2, 5);
    if ( v5 && v5->bLength >= 7u )
    {
      if ( (v5[1].bDescriptorType & 3) == 3
        && (v5[1].bLength & 0x80u) != 0
        && (unsigned __int8)CountListEntries(a1 + 16) == 1 )
      {
        v18 = *v7;
        v8 = *(char **)(*v7 + 32);
        if ( v8[5] == 10 && v8[4] == 2 )
        {
          v9 = 0;
          v10 = 0;
          v11 = *(unsigned __int8 **)(v18 + 32);
          v12 = 0;
          v16 = 0;
          do
          {
            if ( v12 >= (unsigned __int8)v8[4] )
              break;
            v13 = USBD_ParseDescriptors(v8, *(unsigned __int16 *)(v18 + 40), v11, 5);
            if ( v13 && v13->bLength >= 7u )
            {
              if ( (v13[1].bDescriptorType & 3) == 2 )
              {
                if ( (v13[1].bLength & 0x80u) == 0 )
                  ++v10;
                else
                  ++v9;
              }
              v11 = &v13->bLength + v13->bLength;
              v12 = ++v16;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v14) = 2;
                WPP_RECORDER_SF_d(
                  WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
                  v14,
                  8,
                  16,
                  (__int64)&WPP_f554f81d998035c1bea204704a28d07b_Traceguids,
                  v8[2]);
              }
              v12 = v16;
              v3 = -1073741811;
            }
          }
          while ( v3 >= 0 );
          if ( v9 == 1 && v10 == 1 )
            *a2 = 1;
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          v6,
          8,
          17,
          (__int64)&WPP_f554f81d998035c1bea204704a28d07b_Traceguids,
          v2[2]);
      }
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v3;
}
