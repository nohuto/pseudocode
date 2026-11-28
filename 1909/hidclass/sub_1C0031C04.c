/*
 * XREFs of sub_1C0031C04 @ 0x1C0031C04
 * Callers:
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 * Callees:
 *     sub_1C00177DC @ 0x1C00177DC (sub_1C00177DC.c)
 *     sub_1C0017898 @ 0x1C0017898 (sub_1C0017898.c)
 *     sub_1C0017B4C @ 0x1C0017B4C (sub_1C0017B4C.c)
 *     sub_1C0017C24 @ 0x1C0017C24 (sub_1C0017C24.c)
 *     sub_1C0017D20 @ 0x1C0017D20 (sub_1C0017D20.c)
 */

void __fastcall sub_1C0031C04(__int64 a1, int a2, int a3)
{
  int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax

  v4 = *(_DWORD *)(a1 + 116);
  v5 = *(_DWORD *)(a1 + 120);
  if ( v5 <= 0x40 )
  {
    if ( v5 == 64 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C0017B4C(v4, a2, a3, 65);
      goto LABEL_89;
    }
    if ( v5 > 0x10 )
    {
      if ( v5 > 0x1A )
      {
        v13 = v5 - 27;
        if ( !v13 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C0017B4C(v4, a2, a3, 61);
          goto LABEL_89;
        }
        v14 = v13 - 5;
        if ( !v14 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C0017B4C(v4, a2, a3, 62);
          goto LABEL_89;
        }
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
            return;
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C0017B4C(v4, a2, a3, 64);
          goto LABEL_89;
        }
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0017C24(v4, a2, a3, 63);
      }
      else
      {
        if ( v5 == 26 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C0017B4C(v4, a2, a3, 60);
          goto LABEL_89;
        }
        v9 = v5 - 18;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( !v11 )
            {
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                sub_1C0017B4C(v4, a2, a3, 57);
              goto LABEL_89;
            }
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 1 )
                return;
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                sub_1C0017C24(v4, a2, a3, 59);
            }
            else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            {
              sub_1C0017C24(v4, a2, a3, 58);
            }
          }
          else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            sub_1C0017C24(v4, a2, a3, 56);
          }
        }
        else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          sub_1C0017C24(v4, a2, a3, 55);
        }
      }
    }
    else
    {
      if ( v5 == 16 )
        goto LABEL_43;
      if ( v5 <= 7 )
      {
        if ( v5 == 7 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C0017B4C(v4, a2, a3, 50);
          goto LABEL_89;
        }
        if ( !v5 )
          return;
        if ( v5 > 2 )
        {
          switch ( v5 )
          {
            case 3u:
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                sub_1C0017B4C(v4, a2, a3, 46);
              break;
            case 4u:
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                sub_1C0017B4C(v4, a2, a3, 47);
              break;
            case 5u:
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                sub_1C0017B4C(v4, a2, a3, 48);
              break;
            default:
              if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                sub_1C0017B4C(v4, a2, a3, 49);
              break;
          }
LABEL_89:
          sub_1C00177DC();
          return;
        }
LABEL_43:
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0017B4C(v4, a2, a3, 45);
        goto LABEL_89;
      }
      v6 = v5 - 8;
      if ( !v6 )
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0017B4C(v4, a2, a3, 51);
        goto LABEL_89;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( !v8 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C0017B4C(v4, a2, a3, 53);
          goto LABEL_89;
        }
        if ( v8 != 1 )
          return;
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          sub_1C0017C24(v4, a2, a3, 54);
      }
      else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        sub_1C0017D20(v4, a2, a3, 64);
      }
    }
    sub_1C0017898();
  }
}
