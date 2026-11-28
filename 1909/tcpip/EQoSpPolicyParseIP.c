/*
 * XREFs of EQoSpPolicyParseIP @ 0x1C0232F20
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C02348B0 (EQoSpRegistryQueryRoutine.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0234A70 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0065E3C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_lS @ 0x1C0175C18 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseIP(char a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG S_addr; // eax
  const WCHAR *v7; // rsi
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  __int16 v10; // dx
  unsigned __int8 v11; // r9
  __int16 *v12; // rcx
  int v13; // eax
  struct in_addr Addr; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR Terminator; // [rsp+38h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+40h] [rbp-20h] BYREF

  S_addr = 0;
  Addr = 0;
  a = (IN6_ADDR)0LL;
  v7 = (const WCHAR *)a3;
  if ( (a4 & 1) != 0 || a4 < 4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 27;
    goto LABEL_48;
  }
  if ( *(_WORD *)(a3 + 2 * ((unsigned __int64)a4 >> 1) - 2) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 28;
LABEL_48:
    WPP_SF_lS(*((_QWORD *)v8 + 3), v9, a3, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *(_WORD *)a3 == 42 )
  {
    if ( a4 != 4 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 29;
      goto LABEL_48;
    }
    v10 = 0;
    v11 = 1;
  }
  else
  {
    if ( RtlIpv4StringToAddressW((PCWSTR)a3, 1u, &Terminator, &Addr) >= 0 )
    {
      S_addr = Addr.S_un.S_addr;
      v10 = 2;
      v11 = Addr == 0;
    }
    else
    {
      if ( RtlIpv6StringToAddressW(v7, &Terminator, &a) < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v9 = 30;
        goto LABEL_48;
      }
      v11 = IN6_IS_ADDR_UNSPECIFIED(&a);
      S_addr = Addr.S_un.S_addr;
    }
    if ( *Terminator )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 31;
      goto LABEL_48;
    }
  }
  v12 = (__int16 *)(a2 + 140);
  if ( !a5 )
  {
    a3 = (unsigned __int16)*v12;
    if ( (_WORD)a3 && v10 && (_WORD)a3 != v10 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 32;
      goto LABEL_48;
    }
    v12 = (__int16 *)(a2 + 64);
  }
  if ( v10 )
  {
    if ( v10 == 2 )
      *((_DWORD *)v12 + 2) = S_addr;
    else
      *(IN6_ADDR *)(v12 + 4) = a;
  }
  else
  {
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 6) = 0;
  }
  v13 = (*((_DWORD *)v12 + 1) ^ v11) & 1;
  *v12 = v10;
  *((_DWORD *)v12 + 1) ^= v13;
  return 0LL;
}
