/*
 * XREFs of EQoSpPolicyParseUrl @ 0x1C0233AB8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C02348B0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_lS @ 0x1C0176228 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C01762BC (WPP_SF_lSl.c)
 *     RtlFreeCookedUrlComponents @ 0x1C01766F4 (RtlFreeCookedUrlComponents.c)
 *     RtlFreeUrlString @ 0x1C0176770 (RtlFreeUrlString.c)
 *     RtlCanonicalizeUrl @ 0x1C023518C (RtlCanonicalizeUrl.c)
 *     RtlCookUrl @ 0x1C023527C (RtlCookUrl.c)
 */

__int64 __fastcall EQoSpPolicyParseUrl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rdx
  NTSTATUS v11; // esi
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int16 Buffer; // cx
  _WORD *v15; // rdx
  __int64 v16; // rcx
  char v17; // al
  PWCH v18; // rax
  bool v19; // zf
  unsigned int v20; // ecx
  __int64 v21; // rdx
  PWCH v22; // r15
  USHORT Length; // bx
  __int16 v24; // cx
  PWSTR v25; // rax
  char *PoolWithTag; // rax
  __int64 v27; // r8
  char *v28; // r14
  __int16 v29; // ax
  const void *v30; // rdx
  size_t Buffer_low; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  _UNICODE_STRING v37[8]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v38; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR S[71]; // [rsp+D2h] [rbp-2Eh] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v35 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset(v37, 0, 0x78uLL);
  if ( (a3 & 1) != 0 || a3 < 2 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_83;
    }
    v9 = 52;
    goto LABEL_82;
  }
  if ( *(_WORD *)(a2 + 2 * ((unsigned __int64)a3 >> 1) - 2) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_83;
    }
    v9 = 53;
LABEL_82:
    WPP_SF_lS(*((_QWORD *)v8 + 3), v9, v7, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
LABEL_83:
    v11 = -1073741811;
    goto LABEL_84;
  }
  v36 = a2;
  v34[1] = a3;
  v34[0] = a3 - 2;
  v11 = RtlCanonicalizeUrl(v34, v6, v7, &DestinationString);
  if ( v11 >= 0 )
  {
    *(_DWORD *)&v37[0].Length = 120;
    *(_DWORD *)(&v37[0].MaximumLength + 1) = 60;
    v11 = RtlCookUrl(&DestinationString, v10, v7, v37);
    if ( v11 >= 0 )
    {
      if ( LODWORD(v37[0].Buffer) != 1 )
      {
        if ( LODWORD(v37[0].Buffer) != 2 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_83;
          }
          v9 = 56;
          goto LABEL_82;
        }
        *(_WORD *)(a1 + 96) |= 1u;
      }
      if ( *(_DWORD *)&v37[4].Length > 0xFFFFu )
        *(_WORD *)(a1 + 96) |= 0x10u;
      else
        *(_WORD *)(a1 + 98) = v37[4].Length;
      if ( (*(_BYTE *)(&v37[0].MaximumLength + 1) & 0x20) == 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          goto LABEL_83;
        }
        v9 = 57;
        goto LABEL_82;
      }
      v11 = RtlDowncaseUnicodeString((PUNICODE_STRING)&v37[4].Buffer, (PCUNICODE_STRING)&v37[4].Buffer, 0);
      if ( v11 >= 0 )
      {
        Buffer = (unsigned __int16)v37[4].Buffer;
        v15 = *(_WORD **)&v37[5].Length;
        if ( LOWORD(v37[4].Buffer) > 2u
          && *(_WORD *)(*(_QWORD *)&v37[5].Length + 2 * ((unsigned __int64)LOWORD(v37[4].Buffer) >> 1) - 2) == 47 )
        {
          Buffer = LOWORD(v37[4].Buffer) - 2;
          LOWORD(v37[4].Buffer) -= 2;
        }
        *(_WORD *)(a1 + 102) = 0;
        if ( Buffer != 2 && Buffer >> 1 )
        {
          v16 = Buffer >> 1;
          do
          {
            if ( *v15 == 47 )
              ++*(_WORD *)(a1 + 102);
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v17 = *((_BYTE *)&v37[0].MaximumLength + 2);
        if ( (*(_BYTE *)(&v37[0].MaximumLength + 1) & 0x1C) == 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_83;
          }
          v9 = 59;
          goto LABEL_82;
        }
        *(_WORD *)(a1 + 100) = 0;
        if ( (v17 & 4) != 0 )
        {
          v18 = v37[3].Buffer;
          if ( v37[3].Length == 2 && *v37[3].Buffer == 42 )
          {
            *(_WORD *)(a1 + 96) |= 8u;
          }
          else
          {
            v19 = v37[3].Length >> 1 == 0;
            v20 = v37[3].Length >> 1;
            *(_WORD *)(a1 + 100) = 1;
            if ( !v19 )
            {
              v21 = v20;
              do
              {
                if ( *v18 == 46 )
                  ++*(_WORD *)(a1 + 100);
                ++v18;
                --v21;
              }
              while ( v21 );
            }
          }
          v11 = RtlDowncaseUnicodeString(&v37[3], &v37[3], 0);
          if ( v11 < 0 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v13 = 60;
              goto LABEL_13;
            }
            goto LABEL_84;
          }
          v22 = v37[3].Buffer;
          Length = v37[3].Length;
        }
        else
        {
          v24 = *(_WORD *)(a1 + 96);
          if ( (v17 & 8) != 0 )
          {
            *(_WORD *)(a1 + 96) = v24 | 4;
            v38 = 91;
            v25 = RtlIpv6AddressToStringW((const struct in6_addr *)&v37[3], S);
            *v25 = 93;
            v25[1] = 0;
            Length = 2 * (v25 + 1 - &v38);
          }
          else
          {
            *(_WORD *)(a1 + 96) = v24 | 2;
            Length = 2 * (RtlIpv4AddressToStringW((const struct in_addr *)&v37[3], &v38) - &v38);
          }
          v22 = &v38;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)512,
                                LOWORD(v37[4].Buffer) + (unsigned int)Length,
                                0x72555145u);
        v28 = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_WORD *)(a1 + 104) = Length;
          *(_WORD *)(a1 + 106) = Length;
          *(_QWORD *)(a1 + 112) = PoolWithTag;
          memmove(PoolWithTag, v22, Length);
          v29 = (__int16)v37[4].Buffer;
          v30 = *(const void **)&v37[5].Length;
          Buffer_low = LOWORD(v37[4].Buffer);
          *(_QWORD *)(a1 + 128) = &v28[Length];
          *(_WORD *)(a1 + 120) = v29;
          *(_WORD *)(a1 + 122) = v29;
          memmove(&v28[Length], v30, Buffer_low);
        }
        else
        {
          v11 = -1073741670;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x3Du,
              v27,
              *(_DWORD *)(a1 + 16),
              *(const wchar_t **)(a1 + 24));
          }
        }
        goto LABEL_84;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v13 = 58;
        goto LABEL_13;
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v13 = 55;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v13 = 54;
LABEL_13:
      WPP_SF_lSl(*((_QWORD *)v12 + 3), v13, v7, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), v11);
    }
  }
LABEL_84:
  RtlFreeUrlString(&DestinationString);
  RtlFreeCookedUrlComponents((__int64)v37);
  return (unsigned int)v11;
}
