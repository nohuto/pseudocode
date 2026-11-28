/*
 * XREFs of IPSecLogWfpValue @ 0x1C023F878
 * Callers:
 *     IPSecLogWfpIncomingValues @ 0x1C023F820 (IPSecLogWfpIncomingValues.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     WPP_SF_ddD @ 0x1C01417BC (WPP_SF_ddD.c)
 *     WPP_SF_ddH @ 0x1C019C494 (WPP_SF_ddH.c)
 *     WPP_SF_ddI @ 0x1C019C4FC (WPP_SF_ddI.c)
 *     WPP_SF_ddLD @ 0x1C019C564 (WPP_SF_ddLD.c)
 *     WPP_SF_dd_IPV6_ @ 0x1C019C5D4 (WPP_SF_dd_IPV6__ea_1C019C5D4.c)
 *     WPP_SF_ddh @ 0x1C019C640 (WPP_SF_ddh_ea_1C019C640.c)
 *     WPP_SF_ddi @ 0x1C019C6A8 (WPP_SF_ddi_ea_1C019C6A8.c)
 *     WPP_SF_ddl @ 0x1C019C710 (WPP_SF_ddl.c)
 */

PDEVICE_OBJECT *__fastcall IPSecLogWfpValue(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  int v3; // r10d
  PDEVICE_OBJECT *result; // rax
  PDEVICE_OBJECT v5; // rcx
  __int16 v6; // ax
  int v7; // r9d
  unsigned __int16 v8; // dx

  v3 = *a3;
  if ( (int)*a3 <= 5 )
  {
    switch ( v3 )
    {
      case 5:
        goto LABEL_24;
      case 0:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_Dd(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     0x15u,
                                     (__int64)&WPP_60393807aed038b4bc3c3ada5d8e5f21_Traceguids,
                                     a2,
                                     0);
        }
        return result;
      case 1:
LABEL_24:
        v5 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return result;
        }
        v6 = *((unsigned __int8 *)a3 + 8);
        v7 = a2;
        v8 = 22;
        break;
      case 2:
        v5 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return result;
        }
        v6 = *((_WORD *)a3 + 4);
        v7 = a2;
        v8 = 23;
        break;
      case 3:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      case 4:
        result = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          return (PDEVICE_OBJECT *)WPP_SF_ddI(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        return result;
      default:
        goto LABEL_33;
    }
    return (PDEVICE_OBJECT *)WPP_SF_ddH(*((_QWORD *)v5 + 3), v8, (__int64)a3, v7, *a3, v6);
  }
  switch ( v3 )
  {
    case 6:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_ddh(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    case 7:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_ddl(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    case 8:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_ddi(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    case 11:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_dd_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      break;
    default:
LABEL_33:
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_ddD(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0x20u,
                                   (__int64)&WPP_60393807aed038b4bc3c3ada5d8e5f21_Traceguids,
                                   a2,
                                   *a3,
                                   a3[2]);
      }
      return result;
  }
  return result;
}
