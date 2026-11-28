/*
 * XREFs of ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14007119C
 * Callers:
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007050C (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007079C (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140030C50 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140072F54 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140072FAC (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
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
  CMachine *v10; // rcx
  unsigned int Name; // ebx
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int64 v14; // r11
  _QWORD *v15; // rax
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r15
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rdi
  unsigned __int16 **v20; // rax
  unsigned __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  LPBYTE bufptr; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 **v25; // [rsp+38h] [rbp-40h]
  unsigned __int16 **v26; // [rsp+40h] [rbp-38h]
  wchar_t String2[16]; // [rsp+48h] [rbp-30h] BYREF

  v25 = a4;
  v26 = a6;
  memset_0(String2, 0, sizeof(String2));
  v10 = (CMachine *)*((_QWORD *)a1 + 1);
  bufptr = 0LL;
  v22 = 0LL;
  v24 = 16;
  Name = CMachine::GetName(v10, String2, &v24);
  if ( Name )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 258;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, Name);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  if ( !_wcsicmp(a3, String2) )
  {
    Name = NetUserGetInfo(0LL, a2, 0x18u, &bufptr);
    if ( Name )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 261;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    if ( *(_DWORD *)bufptr )
    {
      Name = StringCbLengthW(*((const unsigned __int16 **)bufptr + 2), 0xFFFFFFFEuLL, &v22);
      if ( (Name & 0x1FFF0000) == 0x70000 )
        Name = (unsigned __int16)Name;
      if ( Name )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 264;
          goto LABEL_6;
        }
      }
      else
      {
        v17 = v22 + 2;
        v18 = (unsigned __int16 *)WLAlloc(v22 + 2);
        v22 = (unsigned __int64)v18;
        v19 = v18;
        if ( v18 )
        {
          Name = StringCbCopyW(v18, v17, *((const unsigned __int16 **)bufptr + 2));
          if ( (Name & 0x1FFF0000) == 0x70000 )
            Name = (unsigned __int16)Name;
          if ( Name )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x109u,
                (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
                Name);
            }
          }
          else
          {
            *v25 = v19;
            v20 = v26;
            *a5 = v17;
            *v20 = 0LL;
            *a7 = 0LL;
            v19 = 0LL;
            v22 = 0LL;
          }
          if ( v19 )
            UHHeapFree((LPVOID *)&v22);
        }
        else
        {
          Name = 8;
        }
      }
      goto LABEL_62;
    }
    Name = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
    if ( (Name & 0x1FFF0000) == 0x70000 )
      Name = (unsigned __int16)Name;
    if ( Name )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 262;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    *a5 += 2LL;
    Name = StringCbLengthW(a3, v16, a7);
    if ( (Name & 0x1FFF0000) == 0x70000 )
      Name = (unsigned __int16)Name;
    if ( Name )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 263;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    goto LABEL_22;
  }
  Name = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
  if ( (Name & 0x1FFF0000) == 0x70000 )
    Name = (unsigned __int16)Name;
  if ( !Name )
  {
    *a5 += 2LL;
    Name = StringCbLengthW(a3, v14, a7);
    if ( (Name & 0x1FFF0000) == 0x70000 )
      Name = (unsigned __int16)Name;
    if ( Name )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 260;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
LABEL_22:
    v15 = v25;
    *a7 += 2LL;
    *v15 = a2;
    *v26 = a3;
    goto LABEL_62;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 259;
    goto LABEL_6;
  }
LABEL_62:
  if ( bufptr )
    NetApiBufferFree(bufptr);
  return Name;
}
