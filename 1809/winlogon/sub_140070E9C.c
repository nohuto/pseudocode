/*
 * XREFs of sub_140070E9C @ 0x140070E9C
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001E90C @ 0x14001E90C (sub_14001E90C.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140070074 @ 0x140070074 (sub_140070074.c)
 */

__int64 __fastcall sub_140070E9C(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  const WCHAR *v5; // rbx
  DWORD LastError; // eax
  _QWORD *v7; // rcx
  unsigned __int16 v8; // dx
  int CachedCredentials; // eax
  unsigned int v10; // ebx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  bool v15; // [rsp+60h] [rbp+38h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+40h] BYREF
  __int64 v17; // [rsp+70h] [rbp+48h] BYREF
  PSID Sid; // [rsp+78h] [rbp+50h] BYREF

  v16 = 0;
  v17 = 0LL;
  Sid = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x38u, (__int64)&unk_14008B430);
  }
  if ( sub_140035F60() && sub_14001E90C() )
  {
    v4 = *(_QWORD *)(a1 + 16);
    v5 = *(const WCHAR **)(v4 + 248);
    if ( !v5 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x3Au, (__int64)&unk_14008B430);
      }
      v16 = 13;
      goto LABEL_47;
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0x3Bu, (__int64)&unk_14008B430, *(const char **)(v4 + 248));
    }
    if ( !ConvertStringSidToSidW(v5, &Sid) )
    {
      LastError = GetLastError();
      v16 = LastError;
      v7 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_47;
      }
      v8 = 60;
LABEL_22:
      sub_140055C28(v7[2], v8, (__int64)&unk_14008B430, LastError);
      goto LABEL_47;
    }
    CachedCredentials = UMgrGetCachedCredentials(Sid, &v17);
    v10 = CachedCredentials;
    if ( CachedCredentials >= 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x3Eu, (__int64)&unk_14008B430);
      }
      if ( a2 )
      {
        v11 = sub_140033404(*(unsigned int *)(v17 + 8));
        if ( v11 )
        {
          v12 = v17;
          *(_OWORD *)a2 = *(_OWORD *)v17;
          *(_QWORD *)(a2 + 16) = v11;
          memcpy(v11, *(const void **)(v12 + 16), *(unsigned int *)(v12 + 8));
          goto LABEL_47;
        }
        LastError = GetLastError();
        v16 = LastError;
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 63;
          goto LABEL_22;
        }
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x3Du, (__int64)&unk_14008B430, CachedCredentials);
      }
      if ( (v10 & 0x1FFF0000) == 0x70000 )
        v10 = (unsigned __int16)v10;
      v16 = v10;
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x39u, (__int64)&unk_14008B430);
    }
    v16 = 50;
  }
LABEL_47:
  if ( v17 )
    UMgrFreeUserCredentials();
  if ( Sid )
    LocalFree(Sid);
  v13 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(v13 + 248) )
    sub_140009138((LPVOID *)(v13 + 248));
  *(_QWORD *)(v13 + 248) = 0LL;
  v15 = a2 != 0;
  sub_140070074((__int64)&v15, (__int64)&v16);
  return v16;
}
