/*
 * XREFs of EQoSpPolicyParseThrottle @ 0x1C02338B4
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C02348B0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C0175C18 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseThrottle(__int64 a1, WCHAR *a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int64 *v7; // rbx
  unsigned __int64 v8; // r10
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  UNICODE_STRING String; // [rsp+30h] [rbp-18h] BYREF
  ULONG Value; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v6 = 47;
    goto LABEL_37;
  }
  v4 = (unsigned __int64)(unsigned int)a3 >> 1;
  if ( !a2[v4 - 1] )
  {
    if ( *a2 == 45 )
    {
      if ( (_DWORD)a3 != 6 || a2[1] != 49 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v6 = 49;
        goto LABEL_37;
      }
      v7 = (unsigned __int64 *)(a1 + 40);
    }
    else
    {
      v8 = v4 - 1;
      v9 = 0;
      if ( v4 != 1 )
      {
        v10 = 0LL;
        while ( (unsigned __int16)(a2[v10] - 48) <= 9u )
        {
          v10 = ++v9;
          if ( v9 >= v8 )
            goto LABEL_20;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v6 = 50;
        goto LABEL_37;
      }
LABEL_20:
      String.MaximumLength = a3;
      String.Buffer = a2;
      String.Length = a3 - 2;
      Value = 0;
      RtlUnicodeStringToInteger(&String, 0xAu, &Value);
      if ( !Value )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v6 = 51;
        goto LABEL_37;
      }
      v11 = (unsigned __int64)Value << 10;
      v7 = (unsigned __int64 *)(a1 + 40);
      if ( v11 < 0xFFFFFFFF )
      {
        v11 = (unsigned int)v11;
        goto LABEL_32;
      }
    }
    v11 = -1LL;
LABEL_32:
    *v7 = v11;
    return 0LL;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
  {
    return 3221225485LL;
  }
  v6 = 48;
LABEL_37:
  WPP_SF_lS(*((_QWORD *)v5 + 3), v6, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
