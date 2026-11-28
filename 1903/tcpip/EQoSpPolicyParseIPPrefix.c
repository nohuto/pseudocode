/*
 * XREFs of EQoSpPolicyParseIPPrefix @ 0x1C02331FC
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C02348B0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     EQoSV4PrefixLengthToMask @ 0x1C0175B58 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x1C0175BD0 (EQoSV6DoMask.c)
 *     WPP_SF_lS @ 0x1C0176228 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C01762BC (WPP_SF_lSl.c)
 */

__int64 __fastcall EQoSpPolicyParseIPPrefix(__int64 a1, WCHAR *a2, __int64 a3, unsigned __int8 a4)
{
  __int16 *v6; // rbx
  ULONG v7; // r9d
  __int16 v8; // ax
  int v9; // eax
  int v10; // r9d
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  ULONG Value; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING String; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = 0LL;
  Value = 0;
  v6 = (__int16 *)(a1 + (a4 != 0 ? 140LL : 64LL));
  if ( !*v6 || (*((_DWORD *)v6 + 1) & 1) != 0 )
    return 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v13 = 33;
    goto LABEL_30;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    }
    return 3221225485LL;
  }
  String.MaximumLength = a3;
  String.Buffer = a2;
  String.Length = a3 - 2;
  if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
  {
    v7 = Value;
    if ( Value )
    {
      v8 = *v6;
      if ( (*v6 != 2 || Value <= 0x20) && (v8 != 23 || Value <= 0x80) )
      {
        if ( v8 == 2 )
        {
          v9 = EQoSV4PrefixLengthToMask(Value);
          *((_DWORD *)v6 + 3) = v9;
          if ( v10 != 32 )
            *((_DWORD *)v6 + 2) &= v9;
        }
        else
        {
          *((_DWORD *)v6 + 6) = Value;
          *(_QWORD *)&String.Length = 0LL;
          String.Buffer = 0LL;
          if ( v7 != 128 )
          {
            EQoSV6DoMask((__int64)(v6 + 4), v7, &String);
            *(UNICODE_STRING *)(v6 + 4) = String;
          }
        }
        return 0LL;
      }
    }
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v13 = 35;
LABEL_30:
    WPP_SF_lSl(*((_QWORD *)v12 + 3), v13, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), a4);
  }
  return 3221225485LL;
}
