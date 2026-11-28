/*
 * XREFs of sub_14006ED10 @ 0x14006ED10
 * Callers:
 *     <none>
 * Callees:
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_140037BE4 @ 0x140037BE4 (sub_140037BE4.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_14006ED10(char *a1)
{
  RTL_SRWLOCK *v1; // rdi
  int v3; // esi
  _UNKNOWN **v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // eax
  LSTATUS v7; // eax
  _UNKNOWN **v8; // rcx

  v1 = (RTL_SRWLOCK *)(a1 + 496);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1 + 62);
  v4 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xE1u, (__int64)&unk_14008B1C8);
    v4 = (_UNKNOWN **)off_1400A5178;
  }
  if ( !*((_QWORD *)a1 + 71) )
  {
    if ( v4 == &off_1400A5178 || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 2u )
      goto LABEL_16;
    v5 = 226;
LABEL_15:
    sub_140055C04((__int64)v4[2], v5, (__int64)&unk_14008B1C8);
LABEL_16:
    if ( v1 )
      ReleaseSRWLockExclusive(v1);
    return;
  }
  if ( !*((_DWORD *)a1 + 149) )
  {
    if ( v4 == &off_1400A5178 || (*((_BYTE *)v4 + 28) & 0x20) == 0 || *((_BYTE *)v4 + 25) < 5u )
      goto LABEL_16;
    v5 = 227;
    goto LABEL_15;
  }
  v6 = sub_140011B40((__int64)a1);
  if ( *((_DWORD *)a1 + 148) != v6 )
  {
    *((_DWORD *)a1 + 148) = v6;
    v3 = 2 - (v6 != 0);
  }
  v7 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 71), 0, 4u, *((HANDLE *)a1 + 72), 1);
  if ( v7 )
  {
    v8 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_26;
    }
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xE4u, (__int64)&unk_14008B1C8, v7);
  }
  v8 = (_UNKNOWN **)off_1400A5178;
LABEL_26:
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
    v8 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v3 == 1 )
  {
    if ( v8 != &off_1400A5178 && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      sub_140055C04((__int64)v8[2], 0xE5u, (__int64)&unk_14008B1C8);
    sub_140037BE4((RTL_SRWLOCK *)a1, 1);
  }
  else if ( v3 == 2 )
  {
    if ( v8 != &off_1400A5178 && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      sub_140055C04((__int64)v8[2], 0xE6u, (__int64)&unk_14008B1C8);
    sub_140037E6C((__int64)a1, 1);
  }
}
