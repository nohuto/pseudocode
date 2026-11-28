/*
 * XREFs of GetChannelDescForInterface @ 0x1C0012718
 * Callers:
 *     InitCSInfo @ 0x1C0012BDC (InitCSInfo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall GetChannelDescForInterface(__int64 a1)
{
  struct _USB_CONFIGURATION_DESCRIPTOR *v2; // rdx
  PUSB_INTERFACE_DESCRIPTOR v3; // rdi
  _BYTE *p_bLength; // rbx
  PUSB_INTERFACE_DESCRIPTOR v5; // rcx
  unsigned __int8 v6; // al
  __int64 bLength; // rax
  struct _USB_INTERFACE_DESCRIPTOR *v8; // rdx
  struct _USB_INTERFACE_DESCRIPTOR *v9; // rax
  unsigned __int8 *p_bInterfaceProtocol; // rcx
  __int64 v11; // rdx
  unsigned __int8 *i; // r8

  v2 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 48);
  v3 = 0LL;
  p_bLength = &v2->bLength + v2->wTotalLength;
  v5 = USBD_ParseConfigurationDescriptorEx(v2, v2, -1, 0, 13, -1, -1);
  if ( v5 )
  {
    while ( p_bLength >= (_BYTE *)v5
         && p_bLength - (_BYTE *)v5 <= 0xFFFF
         && (unsigned __int64)(p_bLength - (_BYTE *)v5) >= 2 )
    {
      if ( v5->bDescriptorType == 34 )
      {
        bLength = v5->bLength;
        v3 = v5;
        v8 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + bLength);
        if ( (unsigned __int8)bLength < 7u )
          return 0LL;
        v9 = (struct _USB_INTERFACE_DESCRIPTOR *)p_bLength;
        if ( v5 <= v8 )
          v9 = v8;
        if ( v9 <= (struct _USB_INTERFACE_DESCRIPTOR *)p_bLength )
          p_bLength = &v9->bLength;
        if ( (unsigned __int64)(p_bLength - (_BYTE *)v5) < 7 )
          return 0LL;
        if ( (unsigned int)((_DWORD)p_bLength - (_DWORD)v5) > 7 )
        {
          p_bInterfaceProtocol = &v5->bInterfaceProtocol;
          v11 = p_bLength - p_bInterfaceProtocol;
          for ( i = p_bInterfaceProtocol + 2;
                p_bLength >= p_bInterfaceProtocol && v11 <= 0xFFFF && p_bLength != p_bInterfaceProtocol;
                i += 2 )
          {
            if ( p_bInterfaceProtocol && *p_bInterfaceProtocol == 1 )
              return v3;
            if ( p_bInterfaceProtocol > i )
              break;
            p_bInterfaceProtocol += 2;
            v11 -= 2LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v11) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v11,
              8,
              16,
              (__int64)&WPP_fa9de04689ff3f61627a6611df39b201_Traceguids);
          }
          return 0LL;
        }
        return v3;
      }
      v6 = v5->bLength;
      if ( !v5->bLength || v5 > (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + 2 * v6) )
        return v3;
      v5 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + v6);
    }
  }
  return v3;
}
