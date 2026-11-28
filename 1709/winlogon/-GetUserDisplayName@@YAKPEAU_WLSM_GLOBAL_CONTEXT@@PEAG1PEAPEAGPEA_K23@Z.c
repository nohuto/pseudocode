/*
 * XREFs of ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x140058238
 * Callers:
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140057658 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400578E4 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400493B8 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140054674 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140058E98 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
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
  HANDLE *v11; // rcx
  unsigned int Name; // ebx
  CSession *v13; // rcx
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
  v11 = (HANDLE *)*((_QWORD *)a1 + 1);
  bufptr = 0LL;
  v27 = 0LL;
  v29 = 16;
  Name = CMachine::GetName(v11, String2, &v29);
  if ( Name )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 237;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, Name);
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 240;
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
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 243;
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
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xF4u,
                (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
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
            UHHeapFree((LPVOID *)&v27);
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 241;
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 242;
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 239;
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
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 238;
    goto LABEL_6;
  }
LABEL_50:
  if ( bufptr )
    NetApiBufferFree(bufptr);
  return Name;
}
