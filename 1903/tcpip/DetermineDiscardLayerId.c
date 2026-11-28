/*
 * XREFs of DetermineDiscardLayerId @ 0x1C0002208
 * Callers:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00A6F2C (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 */

__int64 __fastcall DetermineDiscardLayerId(__int64 a1, __int16 *a2)
{
  __int64 v2; // rbx
  __int16 v4; // ax

  v2 = 0LL;
  if ( (unsigned __int16)a1 <= 0x1Cu )
  {
    if ( (_WORD)a1 == 28 )
    {
      v4 = 29;
    }
    else if ( (unsigned __int16)a1 > 0xEu )
    {
      switch ( (_WORD)a1 )
      {
        case 0x10:
          v4 = 17;
          break;
        case 0x12:
          v4 = 19;
          break;
        case 0x14:
          v4 = 21;
          break;
        case 0x16:
          v4 = 23;
          break;
        case 0x18:
          v4 = 25;
          break;
        case 0x1A:
          v4 = 27;
          break;
        default:
          goto LABEL_20;
      }
    }
    else if ( (_WORD)a1 == 14 )
    {
      v4 = 15;
    }
    else if ( (_WORD)a1 )
    {
      switch ( (_WORD)a1 )
      {
        case 4:
          v4 = 5;
          break;
        case 6:
          v4 = 7;
          break;
        case 2:
          v4 = 3;
          break;
        case 8:
          v4 = 9;
          break;
        case 0xA:
          v4 = 11;
          break;
        case 0xC:
          v4 = 13;
          break;
        default:
          goto LABEL_20;
      }
    }
    else
    {
      v4 = 1;
    }
LABEL_14:
    *a2 = v4;
    return v2;
  }
  if ( (unsigned __int16)a1 <= 0x2Au )
  {
    switch ( (_WORD)a1 )
    {
      case 0x2A:
        v4 = 43;
        break;
      case 0x20:
        v4 = 33;
        break;
      case 0x22:
        v4 = 35;
        break;
      case 0x1E:
        v4 = 31;
        break;
      case 0x24:
        v4 = 37;
        break;
      case 0x26:
        v4 = 39;
        break;
      case 0x28:
        v4 = 41;
        break;
      default:
        goto LABEL_20;
    }
    goto LABEL_14;
  }
  switch ( (_WORD)a1 )
  {
    case ',':
      *a2 = 45;
      goto LABEL_5;
    case '0':
      v4 = 49;
      goto LABEL_14;
    case '2':
      v4 = 51;
      goto LABEL_14;
    case '.':
      v4 = 47;
      goto LABEL_14;
    case '4':
      v4 = 53;
      goto LABEL_14;
    case '6':
      v4 = 55;
      goto LABEL_14;
  }
LABEL_20:
  v2 = WfpReportSysErrorAsNtStatus(a1, (int)"DetermineDiscardLayerId", -1073741811);
LABEL_5:
  if ( v2 )
    WfpReportError(v2, (int)"DetermineDiscardLayerId");
  return v2;
}
