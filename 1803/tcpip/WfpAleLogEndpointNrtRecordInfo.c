/*
 * XREFs of WfpAleLogEndpointNrtRecordInfo @ 0x1C012F630
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WPP_SF_sS_IPV4_q @ 0x1C012ED78 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C012EE34 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C012EEF0 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C012EFC8 (WPP_SF_sqS_IPV6_q.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleLogEndpointNrtRecordInfo(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5)
{
  PDEVICE_OBJECT *result; // rax

  if ( a4 )
  {
    if ( (_WORD)a2 == 2 )
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        if ( !a3 )
          a3 = L"App info not available";
        return (PDEVICE_OBJECT *)WPP_SF_sqS_IPV4_q(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   a2,
                                   (__int64)a3,
                                   a4,
                                   a4,
                                   a3,
                                   a1,
                                   a5);
      }
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        if ( !a3 )
          a3 = L"App info not available";
        return (PDEVICE_OBJECT *)WPP_SF_sqS_IPV6_q(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   a2,
                                   (__int64)a3,
                                   a4,
                                   a4,
                                   a3,
                                   a1,
                                   a5);
      }
    }
  }
  else if ( (_WORD)a2 == 2 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      if ( !a3 )
        a3 = L"App info not available";
      return (PDEVICE_OBJECT *)WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (__int64)a3, 0LL, (__int64)a3);
    }
  }
  else
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      if ( !a3 )
        a3 = L"App info not available";
      return (PDEVICE_OBJECT *)WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, (__int64)a3, 0LL, (__int64)a3);
    }
  }
  return result;
}
