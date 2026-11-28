/*
 * XREFs of sub_1802AC150 @ 0x1802AC150
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x1802ACA10 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     sub_18021CC0C @ 0x18021CC0C (sub_18021CC0C.c)
 *     sub_1802ABEC0 @ 0x1802ABEC0 (sub_1802ABEC0.c)
 *     sub_1802ABF6C @ 0x1802ABF6C (sub_1802ABF6C.c)
 *     sub_1802AC074 @ 0x1802AC074 (sub_1802AC074.c)
 */

char __fastcall sub_1802AC150(__int64 a1, PCWSTR pszSrch, __int64 a3, DWORD a4)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // eax

  v4 = 0;
  v5 = a3;
  LOBYTE(v6) = 18;
  if ( !a3 )
    v5 = (__int64)pszSrch;
  if ( a4 > 0x312 )
  {
    LOBYTE(v6) = -123;
    if ( a4 > 0x485 )
    {
      if ( a4 != 1223 )
      {
        switch ( a4 )
        {
          case 0x4ECu:
            v6 = sub_1802ABEC0(a1, v5);
            v4 = v6;
            break;
          case 0x8000000A:
            break;
          case 0x80041002:
            LOWORD(v4) = 8466;
            goto LABEL_64;
          case 0xFFFFFFFE:
            LOBYTE(v6) = sub_1802AC074(a1, (__int64)pszSrch, (__int64)pszSrch, a1);
            return v6;
          case 0xFFFFFFFF:
            LOWORD(v4) = 9729;
            if ( !a3 )
              v5 = 9728LL;
            goto LABEL_64;
          default:
            goto LABEL_56;
        }
      }
      goto LABEL_63;
    }
    switch ( a4 )
    {
      case 0x485u:
        goto LABEL_63;
      case 0x47Eu:
        LOWORD(v4) = 8453;
        goto LABEL_64;
      case 0x47Fu:
        LOWORD(v4) = 8454;
        goto LABEL_64;
      case 0x480u:
        LOWORD(v4) = 8455;
        goto LABEL_64;
      case 0x481u:
        LOWORD(v4) = 8462;
        goto LABEL_64;
      case 0x482u:
        LOWORD(v4) = 8456;
        goto LABEL_64;
      case 0x483u:
        LOWORD(v4) = 8460;
        goto LABEL_64;
      case 0x484u:
        LOWORD(v4) = 8459;
        goto LABEL_64;
    }
    goto LABEL_56;
  }
  if ( a4 == 786 )
    goto LABEL_63;
  if ( a4 > 0xE )
  {
    switch ( a4 )
    {
      case 0x20u:
        LOWORD(v4) = 8457;
        goto LABEL_64;
      case 0x43u:
      case 0x79u:
        LOBYTE(v6) = sub_1802ABF6C(a1, a4, pszSrch);
        if ( !(_BYTE)v6 )
          v4 = 6211;
        goto LABEL_63;
      case 0xA1u:
        goto LABEL_30;
    }
    if ( a4 == 193 || (LOBYTE(v6) = a4 + 40, a4 == 216) )
    {
      LOWORD(v4) = 9743;
      v5 = 9741LL;
      goto LABEL_64;
    }
    if ( a4 == 346 )
      goto LABEL_63;
LABEL_56:
    LOBYTE(v6) = sub_1802ABF6C(a1, a4, pszSrch);
    if ( !(_BYTE)v6 )
      LOBYTE(v6) = sub_18021CC0C(a1, v5, 4230, a4, pszSrch, 16);
    return v6;
  }
  if ( a4 == 14 )
    goto LABEL_20;
  LOBYTE(v6) = a4;
  switch ( a4 )
  {
    case 0u:
      goto LABEL_63;
    case 2u:
      LOBYTE(v6) = sub_1802ABF6C(a1, 2, pszSrch);
      if ( !(_BYTE)v6 )
        v4 = 8449;
      goto LABEL_63;
    case 3u:
LABEL_30:
      LOWORD(v4) = 8463;
      goto LABEL_64;
    case 4u:
      LOWORD(v4) = 8451;
      goto LABEL_64;
  }
  if ( a4 != 5 )
  {
    if ( a4 != 8 )
    {
      if ( a4 == 11 )
      {
        LOWORD(v4) = 8461;
LABEL_64:
        LOBYTE(v6) = ShellMessageBoxWrapW(hInstance, a1, (unsigned __int16)v4, v5, 16);
        return v6;
      }
      goto LABEL_56;
    }
LABEL_20:
    LOWORD(v4) = 8448;
    goto LABEL_64;
  }
  LOBYTE(v6) = sub_1802ABF6C(a1, 5, pszSrch);
  if ( !(_BYTE)v6 )
    v4 = 8452;
LABEL_63:
  if ( v4 )
    goto LABEL_64;
  return v6;
}
