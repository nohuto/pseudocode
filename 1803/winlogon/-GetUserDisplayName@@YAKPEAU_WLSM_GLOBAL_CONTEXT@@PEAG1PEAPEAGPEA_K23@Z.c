/*
 * XREFs of ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x1400212E0
 * Callers:
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140020860 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140020AEC (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140017560 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1400223D8 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140029F5C (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall GetUserDisplayName(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  CMachine *v11; // rcx
  DWORD Name; // ebx
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // r11
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // r11
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // r14
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rdi
  unsigned __int16 v25; // ax
  unsigned __int64 v27; // [rsp+20h] [rbp-48h] BYREF
  LPBYTE bufptr; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v29; // [rsp+30h] [rbp-38h] BYREF
  wchar_t String2[16]; // [rsp+38h] [rbp-30h] BYREF

  memset_0(String2, 0, sizeof(String2));
  v11 = (CMachine *)*((_QWORD *)a1 + 1);
  bufptr = 0LL;
  v27 = 0LL;
  v29 = 16;
  Name = CMachine::GetName(v11, String2, &v29);
  if ( Name )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 242;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, Name);
      goto LABEL_50;
    }
    goto LABEL_50;
  }
  if ( !_wcsicmp(a3, String2) )
  {
    Name = NetUserGetInfo(0LL, a2, 0x18u, &bufptr);
    if ( Name )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 245;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
    if ( *(_DWORD *)bufptr )
    {
      v21 = StringCbLengthW(*((const unsigned __int16 **)bufptr + 2), 0xFFFFFFFEuLL, &v27);
      Name = v21;
      if ( v21 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 248;
          goto LABEL_6;
        }
      }
      else
      {
        v22 = v27 + 2;
        v23 = (unsigned __int16 *)WLAlloc(v27 + 2);
        v27 = (unsigned __int64)v23;
        v24 = v23;
        if ( v23 )
        {
          v25 = StringCbCopyW(v23, v22, *((size_t **)bufptr + 2));
          Name = v25;
          if ( v25 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xF9u,
                (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
                v25);
            }
          }
          else
          {
            *a4 = v24;
            *a5 = v22;
            *a6 = 0LL;
            *a7 = 0LL;
            v24 = 0LL;
            v27 = 0LL;
          }
          if ( v24 )
            UHHeapFree(&v27);
        }
        else
        {
          Name = 8;
        }
      }
      goto LABEL_50;
    }
    v18 = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
    Name = v18;
    if ( v18 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 246;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
    *a5 += 2LL;
    v20 = StringCbLengthW(a3, v19, a7);
    Name = v20;
    if ( v20 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 247;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
    goto LABEL_18;
  }
  v15 = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
  Name = v15;
  if ( !v15 )
  {
    *a5 += 2LL;
    v17 = StringCbLengthW(a3, v16, a7);
    Name = v17;
    if ( v17 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 244;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
LABEL_18:
    *a7 += 2LL;
    *a4 = (unsigned __int16 *)a2;
    *a6 = a3;
    goto LABEL_50;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 243;
    goto LABEL_6;
  }
LABEL_50:
  if ( bufptr )
    NetApiBufferFree(bufptr);
  return Name;
}
