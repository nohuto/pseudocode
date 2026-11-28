/*
 * XREFs of GetChannelDescForInterface @ 0x1C0010994
 * Callers:
 *     InitCSInfo @ 0x1C0010DD4 (InitCSInfo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall GetChannelDescForInterface(__int64 a1)
{
  struct _USB_CONFIGURATION_DESCRIPTOR *v2; // rdx
  PUSB_INTERFACE_DESCRIPTOR v3; // rdi
  unsigned __int8 *v4; // rbx
  PUSB_INTERFACE_DESCRIPTOR v5; // rcx
  unsigned __int8 v6; // al
  __int64 bLength; // rax
  struct _USB_INTERFACE_DESCRIPTOR *v8; // rdx
  unsigned __int8 *p_bInterfaceProtocol; // rcx
  __int64 v11; // r8
  unsigned __int8 *i; // r9

  v2 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 48);
  v3 = 0LL;
  v4 = &v2->bLength + v2->wTotalLength;
  v5 = USBD_ParseConfigurationDescriptorEx(v2, v2, -1, 0, 13, -1, -1);
  if ( v5 )
  {
    while ( v4 >= (unsigned __int8 *)v5
         && v4 - (unsigned __int8 *)v5 <= 0xFFFF
         && (unsigned __int64)(v4 - (unsigned __int8 *)v5) >= 2 )
    {
      if ( v5->bDescriptorType == 34 )
      {
        bLength = v5->bLength;
        v3 = v5;
        v8 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + bLength);
        if ( (unsigned __int8)bLength < 7u )
          return 0LL;
        if ( v5 > v8 )
          v8 = (struct _USB_INTERFACE_DESCRIPTOR *)v4;
        if ( v8 > (struct _USB_INTERFACE_DESCRIPTOR *)v4 )
          v8 = (struct _USB_INTERFACE_DESCRIPTOR *)v4;
        if ( (unsigned __int64)((char *)v8 - (char *)v5) < 7 )
          return 0LL;
        if ( (unsigned int)((_DWORD)v8 - (_DWORD)v5) > 7 )
        {
          p_bInterfaceProtocol = &v5->bInterfaceProtocol;
          v11 = (char *)v8 - (char *)p_bInterfaceProtocol;
          for ( i = p_bInterfaceProtocol + 2;
                v8 >= (struct _USB_INTERFACE_DESCRIPTOR *)p_bInterfaceProtocol
             && v11 <= 0xFFFF
             && v8 != (struct _USB_INTERFACE_DESCRIPTOR *)p_bInterfaceProtocol;
                i += 2 )
          {
            if ( p_bInterfaceProtocol && *p_bInterfaceProtocol == 1 )
              return v3;
            if ( p_bInterfaceProtocol > i )
              break;
            p_bInterfaceProtocol += 2;
            v11 -= 2LL;
          }
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            (_DWORD)v8,
            8,
            16,
            (__int64)&WPP_50ed05f8741336c623e20148921b01ef_Traceguids);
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
