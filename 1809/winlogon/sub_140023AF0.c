/*
 * XREFs of sub_140023AF0 @ 0x140023AF0
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 * Callees:
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140015120 @ 0x140015120 (sub_140015120.c)
 *     sub_140023DA8 @ 0x140023DA8 (sub_140023DA8.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_14006224C @ 0x14006224C (sub_14006224C.c)
 *     sub_140064F70 @ 0x140064F70 (sub_140064F70.c)
 *     sub_140073998 @ 0x140073998 (sub_140073998.c)
 */

__int64 __fastcall sub_140023AF0(unsigned int a1, unsigned int a2, int *a3, _DWORD *a4)
{
  REGHANDLE v8; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  DWORD v12; // eax
  __int64 v13; // rcx
  DWORD v14; // eax
  DWORD LastError; // eax
  unsigned int v16; // [rsp+20h] [rbp-68h] BYREF
  int *v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140059988(*((_QWORD *)off_1400A5178 + 2), 26LL, &unk_140093920, a3);
  }
  *a4 = 0;
  switch ( a1 )
  {
    case 0x403u:
      v18 = 1LL;
      v17 = 0LL;
      v19 = 0LL;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 46LL, &unk_140093920);
      }
      if ( qword_1400AA9B8 )
        sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
      return 1LL;
    case 0x202u:
      if ( qword_1400AA9B8 )
        sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        return 1LL;
      }
      v11 = 33LL;
      goto LABEL_113;
    case 1u:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 29LL, &unk_140093920, a2);
      }
      if ( !*(_DWORD *)(qword_1400AAC60 + 232) )
      {
        if ( *(_DWORD *)(qword_1400AAC60 + 240) )
        {
          *(_DWORD *)(qword_1400AAC60 + 240) = 0;
        }
        else
        {
          if ( !*(_DWORD *)(qword_1400AAC60 + 236) )
          {
LABEL_11:
            v8 = RegHandle;
            v16 = a2;
            if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140088C80) )
            {
              v17 = (int *)&v16;
              v18 = 4LL;
              EtwEventWrite(RegHandle, &stru_140088C80, 1u, (PEVENT_DATA_DESCRIPTOR)&v17);
            }
            if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
              sub_14006224C(v8, &unk_140091150, &unk_140091160, a2);
            *a4 = sub_140023DA8((PVOID)a2);
            return 1LL;
          }
          *(_DWORD *)(qword_1400AAC60 + 236) = 0;
        }
LABEL_147:
        if ( !SetEvent(*(HANDLE *)(qword_1400AAC60 + 264))
          && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          LastError = GetLastError();
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_140093920, LastError);
        }
        goto LABEL_11;
      }
      if ( !(unsigned int)sub_140015120(0) )
      {
        *(_DWORD *)(qword_1400AAC60 + 232) = 0;
        goto LABEL_147;
      }
      return 1LL;
  }
  if ( a1 <= 0x405 )
  {
    if ( a1 != 1029 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 31LL;
          goto LABEL_113;
        case 0x201u:
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 32LL;
          goto LABEL_113;
        case 0x203u:
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 39LL;
          goto LABEL_113;
        case 0x204u:
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 43LL;
          goto LABEL_113;
        case 0x205u:
          sub_140012CF0();
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 44LL;
          goto LABEL_113;
        case 0x206u:
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 45LL;
          goto LABEL_113;
        case 0x208u:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 28LL, &unk_140093920);
          }
          if ( (unsigned int)(*(_DWORD *)(qword_1400AAC60 + 148) - 1) > 2
            && !(unsigned int)sub_140064F70(qword_1400AAC58)
            && (unsigned int)sub_140073998() )
          {
            break;
          }
          return 1LL;
        case 0x209u:
          sub_140012CF0();
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 42LL;
          goto LABEL_113;
        case 0x20Au:
          sub_140012CF0();
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 40LL;
          goto LABEL_113;
        case 0x20Bu:
          v17 = 0LL;
          v19 = 0LL;
          v18 = 1LL;
          sub_140012CF0();
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 41LL;
          goto LABEL_113;
        case 0x20Cu:
          v10 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 5u )
          {
            return 1LL;
          }
          v11 = 34LL;
          goto LABEL_113;
        case 0x20Du:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 35LL, &unk_140093920);
          }
          if ( !SetEvent(*(HANDLE *)(qword_1400AAC60 + 264))
            && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v12 = GetLastError();
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 36LL, &unk_140093920, v12);
          }
          return 1LL;
        case 0x20Eu:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_140093920);
          }
          v13 = qword_1400AAC60;
          if ( *(_DWORD *)(qword_1400AAC60 + 232) )
          {
            *(_DWORD *)(qword_1400AAC60 + 232) = 0;
          }
          else if ( *(_DWORD *)(qword_1400AAC60 + 240) )
          {
            *(_DWORD *)(qword_1400AAC60 + 240) = 0;
          }
          else
          {
            if ( !*(_DWORD *)(qword_1400AAC60 + 236) )
              goto LABEL_75;
            *(_DWORD *)(qword_1400AAC60 + 236) = 0;
          }
          v13 = qword_1400AAC60;
LABEL_75:
          if ( !SetEvent(*(HANDLE *)(v13 + 264))
            && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v14 = GetLastError();
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_140093920, v14);
          }
          break;
        default:
          goto LABEL_122;
      }
LABEL_47:
      sub_140012CF0();
      return 1LL;
    }
    sub_140012CF0();
    v10 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 1LL;
    }
    v11 = 27LL;
LABEL_113:
    sub_140055C04(v10[2], v11, &unk_140093920);
    return 1LL;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 47LL, &unk_140093920);
      }
      break;
    case 0x501u:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 49LL, &unk_140093920);
      }
      goto LABEL_47;
    case 0x502u:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 48LL, &unk_140093920);
      }
      break;
    case 0x550u:
      sub_14002ECE4(0LL, 4LL);
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x40) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        return 1LL;
      }
      v11 = 50LL;
      goto LABEL_113;
    default:
LABEL_122:
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x40) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 3u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 51LL, &unk_140093920, a1);
      }
      return 1LL;
  }
  LODWORD(v18) = a2;
  v17 = a3;
  sub_140012CF0();
  return 0LL;
}
