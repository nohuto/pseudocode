/*
 * XREFs of sub_1C002AF78 @ 0x1C002AF78
 * Callers:
 *     sub_1C002B534 @ 0x1C002B534 (sub_1C002B534.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C002AF78(
        char *DescriptorBuffer,
        unsigned __int16 a2,
        UCHAR *a3,
        __int64 a4,
        int a5,
        PUSB_COMMON_DESCRIPTOR *a6)
{
  ULONG v8; // ebp
  int v10; // ebx
  PUSB_COMMON_DESCRIPTOR v11; // rax
  PUSB_COMMON_DESCRIPTOR v12; // r8
  UCHAR bLength; // dl

  v8 = a2;
  v10 = 0;
  do
  {
    v11 = USBD_ParseDescriptors(DescriptorBuffer, v8, a3, 36);
    v12 = v11;
    if ( !v11 )
      break;
    bLength = v11->bLength;
    if ( v11->bLength < 3u || (char *)v11 + bLength > &DescriptorBuffer[a2] )
    {
      v10 = -1073741811;
    }
    else if ( v11[1].bLength == 6 )
    {
      break;
    }
    a3 = &v11->bLength + bLength;
  }
  while ( v10 >= 0 );
  if ( v10 >= 0 )
    *a6 = v12;
  return (unsigned int)v10;
}
