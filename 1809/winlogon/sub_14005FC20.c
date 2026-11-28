/*
 * XREFs of sub_14005FC20 @ 0x14005FC20
 * Callers:
 *     sub_14005EF9C @ 0x14005EF9C (sub_14005EF9C.c)
 *     sub_14005F22C @ 0x14005F22C (sub_14005F22C.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14002FA98 @ 0x14002FA98 (sub_14002FA98.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005B1C0 @ 0x14005B1C0 (sub_14005B1C0.c)
 *     sub_140061760 @ 0x140061760 (sub_140061760.c)
 */

__int64 __fastcall sub_14005FC20(
        __int64 a1,
        const WCHAR *a2,
        const wchar_t *a3,
        const WCHAR **a4,
        _QWORD *a5,
        const wchar_t **a6,
        _QWORD *a7)
{
  __int64 v10; // rcx
  unsigned int Info; // ebx
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // r11
  const WCHAR **v15; // rax
  __int64 v16; // r11
  char *v17; // r15
  char *v18; // rax
  const WCHAR *v19; // rdi
  const wchar_t **v20; // rax
  char *v22; // [rsp+20h] [rbp-58h] BYREF
  LPBYTE bufptr; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR **v25; // [rsp+38h] [rbp-40h]
  const wchar_t **v26; // [rsp+40h] [rbp-38h]
  wchar_t String2[16]; // [rsp+48h] [rbp-30h] BYREF

  v25 = a4;
  v26 = a6;
  memset(String2, 0, sizeof(String2));
  v10 = *(_QWORD *)(a1 + 8);
  bufptr = 0LL;
  v22 = 0LL;
  v24 = 16;
  Info = sub_14002FA98(v10, String2, &v24);
  if ( Info )
  {
    v12 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v13 = 251;
LABEL_6:
      sub_140055C28(v12[2], v13, (__int64)&unk_14008B0A0, Info);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  if ( !wcsicmp(a3, String2) )
  {
    Info = NetUserGetInfo(0LL, a2, 0x18u, &bufptr);
    if ( Info )
    {
      v12 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v13 = 254;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    if ( *(_DWORD *)bufptr )
    {
      Info = sub_140061760(*((_QWORD *)bufptr + 2), 4294967294LL, &v22);
      if ( (Info & 0x1FFF0000) == 0x70000 )
        Info = (unsigned __int16)Info;
      if ( Info )
      {
        v12 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v13 = 257;
          goto LABEL_6;
        }
      }
      else
      {
        v17 = v22 + 2;
        v18 = (char *)sub_140033404((SIZE_T)(v22 + 2));
        v22 = v18;
        v19 = (const WCHAR *)v18;
        if ( v18 )
        {
          Info = sub_14005B1C0(v18, (unsigned __int64)v17, *((_QWORD *)bufptr + 2));
          if ( (Info & 0x1FFF0000) == 0x70000 )
            Info = (unsigned __int16)Info;
          if ( Info )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x102u, (__int64)&unk_14008B0A0, Info);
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
            sub_140009138((LPVOID *)&v22);
        }
        else
        {
          Info = 8;
        }
      }
      goto LABEL_62;
    }
    Info = sub_140061760(a2, 4294967294LL, a5);
    if ( (Info & 0x1FFF0000) == 0x70000 )
      Info = (unsigned __int16)Info;
    if ( Info )
    {
      v12 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v13 = 255;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    *a5 += 2LL;
    Info = sub_140061760(a3, v16, a7);
    if ( (Info & 0x1FFF0000) == 0x70000 )
      Info = (unsigned __int16)Info;
    if ( Info )
    {
      v12 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v13 = 256;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    goto LABEL_22;
  }
  Info = sub_140061760(a2, 4294967294LL, a5);
  if ( (Info & 0x1FFF0000) == 0x70000 )
    Info = (unsigned __int16)Info;
  if ( !Info )
  {
    *a5 += 2LL;
    Info = sub_140061760(a3, v14, a7);
    if ( (Info & 0x1FFF0000) == 0x70000 )
      Info = (unsigned __int16)Info;
    if ( Info )
    {
      v12 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v13 = 253;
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
  v12 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v13 = 252;
    goto LABEL_6;
  }
LABEL_62:
  if ( bufptr )
    NetApiBufferFree(bufptr);
  return Info;
}
