/*
 * XREFs of sub_140023990 @ 0x140023990
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_14000C190 @ 0x14000C190 (sub_14000C190.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14002381C @ 0x14002381C (sub_14002381C.c)
 *     sub_140023A7C @ 0x140023A7C (sub_140023A7C.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_1400337E0 @ 0x1400337E0 (sub_1400337E0.c)
 *     sub_1400366E4 @ 0x1400366E4 (sub_1400366E4.c)
 *     sub_140038EF4 @ 0x140038EF4 (sub_140038EF4.c)
 *     sub_1400539AC @ 0x1400539AC (sub_1400539AC.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140058770 @ 0x140058770 (sub_140058770.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_14005E010 @ 0x14005E010 (sub_14005E010.c)
 *     sub_140064F70 @ 0x140064F70 (sub_140064F70.c)
 *     sub_140072444 @ 0x140072444 (sub_140072444.c)
 */

__int64 __fastcall sub_140023990(unsigned int a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  int SessionProcess; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140059988(*((_QWORD *)off_1400A5178 + 2), 52LL, &unk_140093920, a3);
  }
  *a4 = 0;
  if ( a1 == 1037 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 85LL, &unk_140093920, a2);
    }
    if ( (unsigned int)sub_140023A7C() == 8 )
    {
      v11 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v12 = 86LL;
LABEL_133:
        sub_140055C28(v11[2], v12, &unk_140093920, *(unsigned int *)(qword_1400AAC60 + 88));
      }
      return 1LL;
    }
    if ( qword_1400AA9B8 )
    {
      sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
      return 1LL;
    }
    v17 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 1LL;
    }
    v18 = 87LL;
    v19 = a2;
LABEL_211:
    sub_140055C28(v17[2], v18, &unk_140093920, v19);
    return 1LL;
  }
  if ( a1 != 1027 && a1 != 1 )
  {
    if ( a1 > 0x400 )
    {
      switch ( a1 )
      {
        case 0x401u:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 70LL, &unk_140093920, a2);
          }
          if ( (unsigned int)sub_14005E010() )
          {
            v9 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v10 = 72LL;
              goto LABEL_104;
            }
          }
          else
          {
            if ( sub_14002381C() )
              goto LABEL_86;
            v11 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v12 = 71LL;
              goto LABEL_133;
            }
          }
          return 1LL;
        case 0x402u:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 67LL, &unk_140093920);
          }
          sub_1400539AC(&qword_1400AAC50, a2);
          return 1LL;
        case 0x404u:
          switch ( a2 )
          {
            case 4u:
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 56LL, &unk_140093920);
              }
              goto LABEL_86;
            case 5u:
              if ( !(unsigned int)sub_140064F70(qword_1400AAC58) )
              {
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                {
                  sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 57LL, &unk_140093920);
                }
                sub_140019B90(&stru_140091298);
                sub_140012CF0();
              }
              return 1LL;
            case 6u:
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 58LL, &unk_140093920);
              }
              sub_1400539AC(&qword_1400AAC50, 0xFFFFFFFFLL);
              return 1LL;
            case 7u:
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 59LL, &unk_140093920);
              }
              sub_1400539AC(&qword_1400AAC50, 4294967293LL);
              return 1LL;
            case 8u:
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 60LL, &unk_140093920);
              }
              sub_1400539AC(&qword_1400AAC50, 4294967292LL);
              return 1LL;
            case 9u:
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 61LL, &unk_140093920);
              }
              sub_1400539AC(&qword_1400AAC50, 4294967291LL);
              return 1LL;
            case 0xBu:
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 62LL, &unk_140093920);
              }
              sub_1400539AC(&qword_1400AAC50, 4294967289LL);
              return 1LL;
          }
          if ( a2 )
          {
            switch ( a2 )
            {
              case 0xCu:
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                {
                  sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 64LL, &unk_140093920);
                }
                sub_1400539AC(&qword_1400AAC50, 4294967288LL);
                break;
              case 0xDu:
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                {
                  sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 65LL, &unk_140093920);
                }
                sub_1400539AC(&qword_1400AAC50, 4294967287LL);
                break;
              case 0xEu:
                v9 = off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                {
                  v10 = 66LL;
LABEL_104:
                  sub_140055C04(v9[2], v10, &unk_140093920);
                }
                break;
            }
            return 1LL;
          }
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 63LL, &unk_140093920);
          }
          if ( (unsigned int)(*(_DWORD *)(qword_1400AAC60 + 148) - 1) <= 2
            || (unsigned int)sub_140064F70(qword_1400AAC58) )
          {
            return 1LL;
          }
          goto LABEL_86;
        case 0x405u:
          return sub_140023AF0(a1, a2, a3, a4);
        case 0x407u:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 88LL, &unk_140093920);
          }
          UnlockWindowStation(*(_QWORD *)(qword_1400AAC60 + 96));
          LockWindowStation(*(_QWORD *)(qword_1400AAC60 + 96));
          sub_14000C190((__int64)&qword_1400AAC50, 1u);
          return 1LL;
        case 0x409u:
          sub_140038EF4();
          return 1LL;
        case 0x40Au:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 73LL, &unk_140093920, a2);
          }
          if ( sub_14002381C() )
          {
            if ( qword_1400AA9B8 )
              goto LABEL_86;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 5u )
            {
              sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 75LL, &unk_140093920);
            }
            if ( (unsigned __int8)sub_1400366E4() )
            {
              sub_140019B90(&stru_140088B18);
              v13 = DwmpTerminateSessionProcess(1LL);
              if ( v13 < 0
                && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x100000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 76LL, &unk_140093920, (unsigned int)v13);
              }
              sub_140019B90(&stru_140088B08);
            }
          }
          else
          {
            v11 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v12 = 74LL;
              goto LABEL_133;
            }
          }
          return 1LL;
        case 0x40Bu:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 77LL, &unk_140093920, a2);
          }
          if ( !sub_14002381C() )
          {
            v11 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v12 = 78LL;
              goto LABEL_133;
            }
            return 1LL;
          }
          if ( qword_1400AA9B8 )
            goto LABEL_86;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 79LL, &unk_140093920);
          }
          if ( !(unsigned __int8)sub_1400366E4() )
            return 1LL;
          sub_140019B90(&stru_140088B58);
          SessionProcess = DwmpCreateSessionProcess(0LL);
          if ( SessionProcess < 0 )
          {
            v15 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x100000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v16 = 80LL;
              goto LABEL_167;
            }
          }
          goto LABEL_168;
        case 0x40Cu:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 81LL, &unk_140093920, a2);
          }
          if ( sub_14002381C() )
          {
            if ( qword_1400AA9B8 )
            {
LABEL_86:
              sub_140012CF0();
            }
            else
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 83LL, &unk_140093920);
              }
              if ( (unsigned __int8)sub_1400366E4() )
              {
                sub_140019B90(&stru_140088B58);
                SessionProcess = DwmpCreateSessionProcess(a2);
                if ( SessionProcess < 0 )
                {
                  v15 = off_1400A5178;
                  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                    && (*((_DWORD *)off_1400A5178 + 7) & 0x100000) != 0
                    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                  {
                    v16 = 84LL;
LABEL_167:
                    sub_140055C28(v15[2], v16, &unk_140093920, (unsigned int)SessionProcess);
                  }
                }
LABEL_168:
                sub_140019B90(&stru_140088B48);
              }
            }
          }
          else
          {
            v11 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v12 = 82LL;
              goto LABEL_133;
            }
          }
          break;
        default:
          goto LABEL_197;
      }
      return 1LL;
    }
    if ( a1 == 1024 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 69LL, &unk_140093920, a2);
      }
      if ( ((*(_DWORD *)(qword_1400AAC60 + 148) - 1) & 0xFFFFFFFD) == 0 )
        return 1LL;
      if ( sub_140007F90(qword_1400AAC60) )
      {
        if ( a2 == 3 )
        {
          if ( !(unsigned int)sub_140072444(&qword_1400AAC50) && qword_1400AAC68 )
            sub_1400337E0(1LL);
          return 1LL;
        }
      }
      else
      {
        a2 = 2;
      }
      sub_140058770(&qword_1400AAC50, a2);
    }
    else
    {
      if ( a1 == 256 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 68LL, &unk_140093920);
        }
        *a4 = 0;
        return 1LL;
      }
LABEL_197:
      v17 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        v18 = 89LL;
        v19 = a1;
        goto LABEL_211;
      }
    }
    return 1LL;
  }
  return sub_140023AF0(a1, a2, a3, a4);
}
