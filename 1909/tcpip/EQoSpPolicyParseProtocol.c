/*
 * XREFs of EQoSpPolicyParseProtocol @ 0x1C023371C
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C02348B0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C0175C18 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseProtocol(__int64 a1, WCHAR *a2, __int64 a3)
{
  PDEVICE_OBJECT v4; // rcx
  unsigned __int16 v5; // dx
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 44;
  }
  else
  {
    if ( !a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
    {
      String1.Buffer = a2;
      String1.MaximumLength = a3;
      String1.Length = a3 - 2;
      if ( RtlCompareUnicodeString(&String1, &String2, 1u) )
      {
        if ( RtlCompareUnicodeString(&String1, &stru_1C01CB5F8, 1u) )
        {
          if ( RtlCompareUnicodeString(&String1, &stru_1C01CB5E8, 1u) )
          {
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
            {
              return 3221225485LL;
            }
            v5 = 46;
            goto LABEL_23;
          }
          *(_DWORD *)(a1 + 128) = 17;
        }
        else
        {
          *(_DWORD *)(a1 + 128) = 6;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 128) = 256;
      }
      return 0LL;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 45;
  }
LABEL_23:
  WPP_SF_lS(*((_QWORD *)v4 + 3), v5, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
