/*
 * XREFs of sub_1C002A098 @ 0x1C002A098
 * Callers:
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 * Callees:
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C002AE60 @ 0x1C002AE60 (sub_1C002AE60.c)
 */

__int64 __fastcall sub_1C002A098(unsigned __int16 *DescriptorBuffer, __int64 a2)
{
  ULONG v2; // r13d
  unsigned __int8 v4; // r15
  int v5; // edi
  __int64 v6; // rbp
  PUSB_COMMON_DESCRIPTOR v7; // rbx
  UCHAR bDescriptorType; // al
  char *PoolWithTag; // rax
  char *v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  UCHAR bLength; // r12
  PUSB_COMMON_DESCRIPTOR v14; // rax
  UCHAR v15; // al
  UCHAR v16; // cl
  unsigned __int16 v17; // r9
  __int16 v18; // cx
  __int16 v19; // ax
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]

  v2 = DescriptorBuffer[1];
  v4 = 0;
  v5 = 0;
  v6 = a2;
  sub_1C002AE60(a2);
  v7 = USBD_ParseDescriptors(DescriptorBuffer, v2, DescriptorBuffer, 4);
  if ( !v7 )
    return (unsigned int)v5;
  do
  {
    if ( v5 < 0 )
      goto LABEL_25;
    bDescriptorType = v7[1].bDescriptorType;
    if ( bDescriptorType )
    {
      LODWORD(v22) = bDescriptorType;
      LODWORD(v21) = v7[1].bLength;
      sub_1C00071A0(qword_1C001A1B8, 2u, 8u, 0xDu, (__int64)&unk_1C0015E98, v21, v22);
      v5 = -1073741811;
      continue;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x43627355u);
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
    do
    {
      v14 = USBD_ParseDescriptors(DescriptorBuffer, v2, &v7->bLength + v7->bLength, 4);
      v7 = v14;
      if ( !v14 )
        break;
      v15 = v14->bLength;
      if ( v15 < 9u )
      {
        v17 = 12;
        LODWORD(v22) = v15;
        LODWORD(v21) = bLength;
        goto LABEL_14;
      }
      v16 = v7[1].bLength;
      if ( v16 != bLength )
        break;
      if ( v7[1].bDescriptorType != v4 + 1 )
      {
        v17 = 11;
        LODWORD(v22) = v7[1].bDescriptorType;
        LODWORD(v21) = v16;
LABEL_14:
        sub_1C00071A0(qword_1C001A1B8, 2u, 8u, v17, (__int64)&unk_1C0015E98, v21, v22);
        v5 = -1073741811;
        continue;
      }
      ++v4;
    }
    while ( v5 >= 0 );
    v6 = a2;
    v4 = 0;
    if ( v5 >= 0 )
    {
      v18 = *((_WORD *)v10 + 16);
      if ( v7 )
        v19 = (_WORD)v7 - v18;
      else
        v19 = v2 + (_WORD)DescriptorBuffer - v18;
      *((_WORD *)v10 + 20) = v19;
    }
  }
  while ( v7 );
  if ( v5 < 0 )
LABEL_25:
    sub_1C002AE60(v6);
  return (unsigned int)v5;
}
