/*
 * XREFs of BuildInterfaceList @ 0x1C002BD8C
 * Callers:
 *     CdcCallback @ 0x1C002C690 (CdcCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0008710 (WPP_RECORDER_SF_dd.c)
 *     DestroyInterfaceList @ 0x1C002CBB8 (DestroyInterfaceList.c)
 */

__int64 __fastcall BuildInterfaceList(unsigned __int16 *DescriptorBuffer, __int64 a2)
{
  ULONG v2; // r13d
  unsigned __int8 v4; // r15
  int v5; // ebx
  __int64 v6; // rbp
  PUSB_COMMON_DESCRIPTOR v7; // rdi
  char *PoolWithTag; // rax
  char *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  int bLength; // r12d
  PUSB_COMMON_DESCRIPTOR v13; // rax
  int v14; // eax
  unsigned __int16 v15; // r9
  __int16 v16; // cx
  __int16 v17; // ax
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  char *v22; // [rsp+A8h] [rbp+20h]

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
    if ( !v7[1].bDescriptorType )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x43627355u);
      v22 = PoolWithTag;
      v9 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v5 = -1073741670;
        continue;
      }
      v10 = PoolWithTag + 16;
      *((_QWORD *)v9 + 4) = v7;
      *((_WORD *)v9 + 20) = 0;
      v5 = 0;
      *((_DWORD *)v9 + 11) = 0;
      v10[1] = v10;
      *v10 = v10;
      v11 = *(_QWORD **)(v6 + 8);
      bLength = v7[1].bLength;
      if ( *v11 != v6 )
        __fastfail(3u);
      *(_QWORD *)v9 = v6;
      *((_QWORD *)v9 + 1) = v11;
      *v11 = v9;
      *(_QWORD *)(v6 + 8) = v9;
      while ( 1 )
      {
        v13 = USBD_ParseDescriptors(DescriptorBuffer, v2, &v7->bLength + v7->bLength, 4);
        v7 = v13;
        if ( !v13 )
        {
LABEL_19:
          v4 = 0;
          v6 = a2;
          if ( v5 >= 0 )
          {
            v16 = *((_WORD *)v22 + 16);
            if ( v7 )
              v17 = (_WORD)v7 - v16;
            else
              v17 = v2 + (_WORD)DescriptorBuffer - v16;
            *((_WORD *)v22 + 20) = v17;
          }
          goto LABEL_28;
        }
        v14 = v13->bLength;
        if ( (unsigned __int8)v14 < 9u )
          break;
        if ( v7[1].bLength != (_BYTE)bLength )
          goto LABEL_19;
        if ( v7[1].bDescriptorType != v4 + 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v20) = v7[1].bDescriptorType;
            v15 = 11;
            LODWORD(v19) = v7[1].bLength;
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
        LODWORD(v20) = v14;
        v15 = 12;
        LODWORD(v19) = bLength;
LABEL_16:
        WPP_RECORDER_SF_dd(
          WPP_MAIN_CB.Dpc.ProcessorHistory,
          2u,
          8u,
          v15,
          (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
          v19,
          v20);
      }
LABEL_17:
      v5 = -1073741811;
      goto LABEL_18;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = v7[1].bDescriptorType;
      LODWORD(v19) = v7[1].bLength;
      WPP_RECORDER_SF_dd(
        WPP_MAIN_CB.Dpc.ProcessorHistory,
        2u,
        8u,
        0xDu,
        (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
        v19,
        v20);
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
