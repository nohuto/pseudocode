/*
 * XREFs of EQoSpPolicyParseIP @ 0x1C022EF18
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C0230880 (EQoSpRegistryQueryRoutine.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0230A40 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_lS @ 0x1C01747B8 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseIP(char a1, __int64 a2, const WCHAR *a3, unsigned int a4, char a5)
{
  __int64 S_addr; // r8
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  __int16 v10; // dx
  bool v11; // r9
  __int64 v12; // rcx
  BOOLEAN v13; // al
  int v14; // eax
  struct in_addr Addr; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR Terminator; // [rsp+38h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+40h] [rbp-20h] BYREF

  S_addr = 0LL;
  a = (IN6_ADDR)0LL;
  Addr = 0;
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
  if ( a3[((unsigned __int64)a4 >> 1) - 1] )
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
    WPP_SF_lS(*((_QWORD *)v8 + 3), v9, S_addr, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *a3 == 42 )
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
    if ( RtlIpv4StringToAddressW(a3, 1u, &Terminator, &Addr) >= 0 )
    {
      S_addr = Addr.S_un.S_addr;
      v10 = 2;
      v11 = Addr == 0;
    }
    else
    {
      if ( RtlIpv6StringToAddressW(a3, &Terminator, &a) < 0 )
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
      v13 = IN6_IS_ADDR_UNSPECIFIED(&a);
      S_addr = Addr.S_un.S_addr;
      v11 = v13;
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
  v12 = a2 + 140;
  if ( !a5 )
  {
    if ( *(_WORD *)v12 && v10 && *(_WORD *)v12 != v10 )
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
    v12 = a2 + 64;
  }
  if ( v10 )
  {
    if ( v10 == 2 )
      *(_DWORD *)(v12 + 8) = S_addr;
    else
      *(IN6_ADDR *)(v12 + 8) = a;
  }
  else
  {
    *(_QWORD *)v12 = 0LL;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_DWORD *)(v12 + 24) = 0;
  }
  v14 = (*(_DWORD *)(v12 + 4) ^ v11) & 1;
  *(_WORD *)v12 = v10;
  *(_DWORD *)(v12 + 4) ^= v14;
  return 0LL;
}
