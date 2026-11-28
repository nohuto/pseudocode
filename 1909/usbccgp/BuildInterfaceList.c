/*
 * XREFs of BuildInterfaceList @ 0x1C002BC0C
 * Callers:
 *     CdcCallback @ 0x1C002C520 (CdcCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     DestroyInterfaceList @ 0x1C002CA44 (DestroyInterfaceList.c)
 */

__int64 __fastcall BuildInterfaceList(unsigned __int16 *DescriptorBuffer, __int64 a2)
{
  ULONG v2; // r13d
  unsigned __int8 v4; // r15
  int v5; // ebx
  __int64 v6; // rbp
  PUSB_COMMON_DESCRIPTOR v7; // rdi
  unsigned __int8 bDescriptorType; // al
  char *PoolWithTag; // rax
  char *v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  unsigned __int8 bLength; // r12
  PUSB_COMMON_DESCRIPTOR v14; // rax
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  unsigned __int16 v17; // r9
  __int16 v18; // cx
  __int16 v19; // ax
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  char *v24; // [rsp+A8h] [rbp+20h]

  v2 = DescriptorBuffer[1];
  v4 = 0;
  v5 = 0;
  v6 = a2;
  DestroyInterfaceList(a2);
  v7 = USBD_ParseDescriptors(DescriptorBuffer, v2, DescriptorBuffer, 4);
  if ( !v7 )
    return (unsigned int)v5;
  do
  {
    if ( v5 < 0 )
      goto LABEL_30;
    bDescriptorType = v7[1].bDescriptorType;
    if ( !bDescriptorType )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x43627355u);
      v24 = PoolWithTag;
      v10 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v5 = -1073741670;
        continue;
      }
      v11 = PoolWithTag + 16;
      v5 = 0;
      v11[1] = v11;
      *v11 = v11;
      *((_QWORD *)v10 + 4) = v7;
      *((_WORD *)v10 + 20) = 0;
      *((_DWORD *)v10 + 11) = 0;
      v12 = *(_QWORD **)(v6 + 8);
      bLength = v7[1].bLength;
      if ( *v12 != v6 )
        __fastfail(3u);
      *(_QWORD *)v10 = v6;
      *((_QWORD *)v10 + 1) = v12;
      *v12 = v10;
      *(_QWORD *)(v6 + 8) = v10;
      while ( 1 )
      {
        v14 = USBD_ParseDescriptors(DescriptorBuffer, v2, &v7->bLength + v7->bLength, 4);
        v7 = v14;
        if ( !v14 )
        {
LABEL_19:
          v4 = 0;
          v6 = a2;
          if ( v5 >= 0 )
          {
            v18 = *((_WORD *)v24 + 16);
            if ( v7 )
              v19 = (_WORD)v7 - v18;
            else
              v19 = v2 + (_WORD)DescriptorBuffer - v18;
            *((_WORD *)v24 + 20) = v19;
          }
          goto LABEL_28;
        }
        v15 = v14->bLength;
        if ( v15 < 9u )
          break;
        v16 = v7[1].bLength;
        if ( v16 != bLength )
          goto LABEL_19;
        if ( v7[1].bDescriptorType != v4 + 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 11;
            LODWORD(v22) = v7[1].bDescriptorType;
            LODWORD(v21) = v16;
            goto LABEL_16;
          }
          goto LABEL_17;
        }
        ++v4;
LABEL_18:
        if ( v5 < 0 )
          goto LABEL_19;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = 12;
        LODWORD(v22) = v15;
        LODWORD(v21) = bLength;
LABEL_16:
        WPP_RECORDER_SF_dd(
          (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
          2u,
          8u,
          v17,
          (__int64)&WPP_f554f81d998035c1bea204704a28d07b_Traceguids,
          v21,
          v22);
      }
LABEL_17:
      v5 = -1073741811;
      goto LABEL_18;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = bDescriptorType;
      LODWORD(v21) = v7[1].bLength;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
        2u,
        8u,
        0xDu,
        (__int64)&WPP_f554f81d998035c1bea204704a28d07b_Traceguids,
        v21,
        v22);
    }
    v5 = -1073741811;
LABEL_28:
    ;
  }
  while ( v7 );
  if ( v5 < 0 )
LABEL_30:
    DestroyInterfaceList(v6);
  return (unsigned int)v5;
}
