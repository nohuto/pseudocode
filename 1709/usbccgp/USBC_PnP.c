/*
 * XREFs of USBC_PnP @ 0x1C001F0B0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qcqLL @ 0x1C0003C70 (WPP_RECORDER_SF_qcqLL.c)
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C001F6C0 (DispatchFdoPnp.c)
 */

__int64 __fastcall USBC_PnP(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 *v3; // rdi
  bool v4; // zf
  unsigned int MinorFunction; // ecx
  unsigned __int16 v8; // r9
  unsigned __int8 v9; // dl
  unsigned __int16 v10; // r9
  unsigned __int8 v11; // dl
  int v12; // [rsp+20h] [rbp-38h]

  v3 = (__int64 *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 4) == 0;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( v4 )
  {
    if ( MinorFunction < 0xE || MinorFunction >= 0x15 )
    {
      if ( MinorFunction != 7 )
      {
        switch ( a2->Tail.Overlay.CurrentStackLocation->MinorFunction )
        {
          case 8u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xDu:
          case 0x15u:
          case 0x16u:
          case 0x18u:
          case 0x19u:
            break;
          default:
            goto LABEL_8;
        }
      }
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return DispatchPdoPnp(v3);
      v8 = 17;
      v9 = 5;
    }
    else
    {
LABEL_8:
      v8 = 18;
      v9 = 4;
    }
    WPP_RECORDER_SF_qcqLL(v3[49], v9, a3, v8, v12);
    return DispatchPdoPnp(v3);
  }
  if ( MinorFunction < 0xE || MinorFunction >= 0x14 )
  {
    if ( MinorFunction != 8 )
    {
      switch ( a2->Tail.Overlay.CurrentStackLocation->MinorFunction )
      {
        case 7u:
        case 9u:
        case 0xBu:
        case 0xDu:
        case 0x14u:
        case 0x16u:
          break;
        default:
          goto LABEL_12;
      }
    }
    if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return DispatchFdoPnp((int)v3, a2);
    v10 = 15;
    v11 = 5;
  }
  else
  {
LABEL_12:
    v10 = 16;
    v11 = 4;
  }
  WPP_RECORDER_SF_qcqLL(v3[171], v11, a3, v10, v12);
  return DispatchFdoPnp((int)v3, a2);
}
