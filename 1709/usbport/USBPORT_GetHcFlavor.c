/*
 * XREFs of USBPORT_GetHcFlavor @ 0x1C001F674
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001E850 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor(__int64 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 a4)
{
  ULONG_PTR v4; // rbx
  unsigned int v5; // edi
  int v8; // eax
  __int64 v9; // rcx
  SIZE_T v11; // [rsp+20h] [rbp-20h]
  size_t v12; // [rsp+30h] [rbp-10h]
  unsigned int v13; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  switch ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) )
  {
    case 1:
      v8 = 100;
      break;
    case 2:
      v8 = 200;
      v13 = 200;
      goto LABEL_6;
    case 3:
      v8 = 1000;
      break;
    default:
      v8 = 0;
      break;
  }
  v13 = v8;
LABEL_6:
  if ( a2 == 4165 )
  {
    v9 = 51297LL;
    if ( (_WORD)v5 == 0xC861 )
    {
      v13 = 101;
      goto LABEL_15;
    }
  }
  v9 = 4358LL;
  if ( v8 != 200 )
  {
    if ( v8 == 1000 )
    {
      if ( a2 != 4147 )
      {
LABEL_10:
        if ( a2 != 4358 )
          goto LABEL_11;
        if ( (_WORD)v5 != 12344 )
          goto LABEL_15;
LABEL_54:
        if ( a4 != 80 )
          goto LABEL_15;
        *(_DWORD *)(v4 + 1328) |= 0x100u;
        *(_DWORD *)(v4 + 1356) = 2;
LABEL_11:
        if ( a2 != -32634 )
          goto LABEL_15;
        goto LABEL_12;
      }
      v13 = 2000;
LABEL_50:
      if ( (_WORD)v5 != 53 || a4 != 65 )
        goto LABEL_15;
      *(_DWORD *)(v4 + 1328) |= 0x100u;
      *(_DWORD *)(v4 + 1356) = 2;
      goto LABEL_10;
    }
LABEL_49:
    if ( a2 != 4147 )
      goto LABEL_10;
    goto LABEL_50;
  }
  if ( a2 != -32634 )
  {
    if ( a2 == 4358 )
    {
      if ( (_WORD)v5 != 12344 )
        goto LABEL_15;
      v13 = a4 + 250;
      goto LABEL_54;
    }
    goto LABEL_49;
  }
  v9 = (unsigned __int16)v5;
  if ( (unsigned __int16)v5 > 0x2487u )
  {
    v9 = (unsigned int)(unsigned __int16)v5 - 9410;
    if ( (unsigned __int16)v5 == 9410
      || (v9 = (unsigned int)(unsigned __int16)v5 - 9412, (unsigned __int16)v5 == 9412)
      || (v9 = (unsigned int)(unsigned __int16)v5 - 9415, (unsigned __int16)v5 == 9415) )
    {
      v13 = 207;
      goto LABEL_12;
    }
    v9 = (unsigned int)(unsigned __int16)v5 - 28704;
    if ( (unsigned __int16)v5 == 28704 )
    {
      v13 = 202;
      goto LABEL_12;
    }
    v9 = (unsigned int)(unsigned __int16)v5 - 28946;
    if ( (unsigned __int16)v5 == 28946 || (unsigned __int16)v5 == 29082 )
    {
      v13 = 201;
      goto LABEL_12;
    }
    goto LABEL_39;
  }
  if ( (unsigned __int16)v5 != 9351 )
  {
    v9 = (unsigned int)(unsigned __int16)v5 - 9234;
    if ( (unsigned __int16)v5 == 9234 || (v9 = (unsigned int)(unsigned __int16)v5 - 9250, (unsigned __int16)v5 == 9250) )
    {
      v13 = 205;
      goto LABEL_12;
    }
    v9 = (unsigned int)(unsigned __int16)v5 - 9282;
    if ( (unsigned __int16)v5 == 9282 || (v9 = (unsigned int)(unsigned __int16)v5 - 9284, (unsigned __int16)v5 == 9284) )
    {
      v13 = 203;
      goto LABEL_12;
    }
    v9 = (unsigned int)(unsigned __int16)v5 - 9346;
    if ( (unsigned __int16)v5 != 9346 && (unsigned __int16)v5 != 9348 )
    {
LABEL_39:
      v9 = 249LL;
      if ( (v5 & 0xF000) == 0x7000 )
        v9 = 201LL;
      v13 = v9;
      goto LABEL_12;
    }
  }
  v13 = 206;
LABEL_12:
  LOWORD(v5) = v5 - 9410;
  if ( (unsigned __int16)v5 <= 5u )
  {
    v9 = 37LL;
    if ( _bittest((const int *)&v9, v5) )
    {
      *(_DWORD *)(v4 + 1328) |= 0x100u;
      *(_DWORD *)(v4 + 1356) = 7;
    }
  }
LABEL_15:
  LODWORD(v12) = 4;
  LODWORD(v11) = 18;
  USBPORT_GetRegistryKeyValueForPdo(
    (void *)v9,
    *(_DEVICE_OBJECT **)(v4 + 1024),
    1,
    (const WCHAR *)L"HcFlavor",
    v11,
    &v13,
    v12);
  return v13;
}
