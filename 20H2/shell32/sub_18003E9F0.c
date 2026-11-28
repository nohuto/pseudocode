/*
 * XREFs of sub_18003E9F0 @ 0x18003E9F0
 * Callers:
 *     sub_18003E560 @ 0x18003E560 (sub_18003E560.c)
 *     sub_1802AF1F8 @ 0x1802AF1F8 (sub_1802AF1F8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C60D0 @ 0x1800C60D0 (sub_1800C60D0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802AE070 @ 0x1802AE070 (sub_1802AE070.c)
 *     sub_1802AE718 @ 0x1802AE718 (sub_1802AE718.c)
 *     sub_1802AF3F8 @ 0x1802AF3F8 (sub_1802AF3F8.c)
 *     sub_1802AF450 @ 0x1802AF450 (sub_1802AF450.c)
 */

__int64 __fastcall sub_18003E9F0(__int64 a1, const WCHAR *a2, const WCHAR *a3, void *a4, int a5, LPWSTR *a6)
{
  WELL_KNOWN_SID_TYPE v6; // ebx
  signed int v10; // r12d
  int v11; // r14d
  HLOCAL v12; // rax
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  signed __int64 v17; // rsi
  WCHAR *v18; // rcx
  WCHAR v19; // ax
  __int64 v21; // rcx
  __int64 v22; // r8
  LPCWSTR v23; // rdi
  DWORD cbSid; // [rsp+40h] [rbp-C0h] BYREF
  LPBYTE bufptr[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR username[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+280h] [rbp+180h] BYREF

  v6 = WinNullSid;
  username[0] = a2;
  if ( a6 )
    *a6 = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    v10 = 0;
    v11 = 1;
    psz[0] = 0;
    if ( !*(_QWORD *)(a1 + 40) )
    {
      cbSid = 68;
      v12 = LocalAlloc(0x40u, 0x44uLL);
      *(_QWORD *)(a1 + 40) = v12;
      if ( v12 )
      {
        if ( !CreateWellKnownSid(WinWorldSid, 0LL, v12, &cbSid) && sub_180036360() < 0 )
        {
          LocalFree(*(HLOCAL *)(a1 + 40));
          *(_QWORD *)(a1 + 40) = 0LL;
        }
      }
    }
    v13 = *(void **)(a1 + 40);
    if ( v13 && EqualSid(v13, a4) )
    {
LABEL_11:
      if ( !EqualSid(a4, *(PSID *)(a1 + 40)) )
        v11 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v6) )
      {
        if ( (unsigned int)++v6 >= WinWriteRestrictedCodeSid )
          goto LABEL_11;
      }
    }
    v16 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_14:
      if ( (a5 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 && v10 >= 0 )
          goto LABEL_23;
        v10 = 0;
        v17 = (char *)a3 - (char *)psz;
        v18 = psz;
        while ( v16 != -2147483386 )
        {
          v19 = *(WCHAR *)((char *)v18 + v17);
          if ( !v19 )
            break;
          *v18++ = v19;
          if ( !--v16 )
          {
            --v18;
            v10 = -2147024774;
            break;
          }
        }
        *v18 = 0;
      }
      if ( v10 < 0 )
        return (unsigned int)v10;
LABEL_23:
      if ( a6 )
        return (unsigned int)SHStrDupW(psz, a6);
      return (unsigned int)v10;
    }
    if ( (qword_1806DA480 & 0x40000) != 0 )
      sub_1800C9170(v14, &unk_180620D70, v15, 1LL, bufptr);
    v10 = -2147467259;
    if ( (unsigned int)sub_1802AF450(a1, a4) && LoadStringW(hInstance, 0x230Eu, Buffer, 260) )
    {
      v10 = 0;
LABEL_52:
      if ( (qword_1806DA480 & 0x40000) != 0 )
        sub_1800C9170(v21, &unk_180622870, v22, 1LL, username);
      if ( v10 >= 0 )
      {
        if ( v11 || (a5 & 4) == 0 )
          v10 = sub_180055790(psz, 260LL, Buffer);
        else
          v10 = sub_180056860(psz, 260LL, L"%s (%s)", Buffer, a3);
      }
      goto LABEL_14;
    }
    if ( (unsigned int)sub_1802AF3F8(a1, a4)
      && (unsigned int)sub_1800C60D0()
      && !(unsigned int)sub_1802AE070()
      && LoadStringW(hInstance, 0x230Cu, Buffer, 260) )
    {
      v10 = 0;
      goto LABEL_52;
    }
    v23 = username[0];
    if ( NetUserGetInfo(0LL, username[0], 2u, bufptr) || !bufptr[0] )
    {
      if ( !(unsigned int)sub_1800C60D0() || !(unsigned __int8)sub_1802AE718() )
        goto LABEL_50;
      cbSid = 260;
      if ( TranslateNameW(a3, NameSamCompatible, NameDisplay, Buffer, &cbSid) )
      {
        v10 = 0;
        goto LABEL_52;
      }
      v10 = sub_180036360();
    }
    else
    {
      v10 = sub_180055790(Buffer, 260LL, *((_QWORD *)bufptr[0] + 8));
      if ( !Buffer[0] )
        v10 = sub_180055790(Buffer, 260LL, v23);
      NetApiBufferFree(bufptr[0]);
    }
    if ( v10 >= 0 )
      goto LABEL_52;
LABEL_50:
    if ( v11 )
      v10 = sub_180055790(Buffer, 260LL, v23);
    goto LABEL_52;
  }
  return 2147942487LL;
}
