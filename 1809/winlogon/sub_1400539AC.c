/*
 * XREFs of sub_1400539AC @ 0x1400539AC
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140054518 @ 0x140054518 (sub_140054518.c)
 */

__int64 __fastcall sub_1400539AC(__int64 a1, unsigned int a2)
{
  int v2; // r8d
  bool v3; // zf

  v2 = -1;
  if ( a2 == -1 )
    goto LABEL_31;
  v2 = -9;
  if ( a2 == -9 )
    goto LABEL_31;
  v2 = -8;
  if ( a2 == -8 )
    goto LABEL_31;
  if ( a2 == 15 )
  {
    v2 = -6;
    goto LABEL_31;
  }
  if ( a2 == -7 || a2 + 5 <= 2 )
  {
    v2 = a2;
    if ( a2 >= 0xC8 )
      goto LABEL_31;
    goto LABEL_29;
  }
  if ( (unsigned __int16)a2 > 8u )
  {
    if ( (unsigned __int16)a2 != 9 )
    {
      if ( (unsigned __int16)a2 == 10 )
      {
LABEL_25:
        v2 = 110;
        goto LABEL_29;
      }
      if ( (unsigned __int16)a2 == 12 )
        goto LABEL_26;
      if ( (unsigned __int16)a2 != 13 )
      {
        if ( (unsigned __int16)a2 != 14 )
          return 1LL;
        goto LABEL_25;
      }
    }
    v2 = 10;
LABEL_29:
    if ( (a2 & 4) != 0 )
      ++v2;
    goto LABEL_31;
  }
  switch ( (unsigned __int16)a2 )
  {
    case 8u:
LABEL_26:
      v2 = 100;
      goto LABEL_29;
    case 1u:
      v2 = 210;
      break;
    case 2u:
      v2 = 220;
      break;
    case 3u:
      v2 = 240;
      break;
    case 4u:
      v2 = 230;
      break;
    case 5u:
      v2 = 250;
      break;
    default:
      return 1LL;
  }
LABEL_31:
  v3 = dword_1400AB334 == 0;
  *(_DWORD *)(*(_QWORD *)a1 + 120LL) = v2;
  if ( v3 )
    sub_140012CF0();
  else
    sub_140054518(a1);
  return 1LL;
}
