/*
 * XREFs of sub_140031FD4 @ 0x140031FD4
 * Callers:
 *     sub_140031E00 @ 0x140031E00 (sub_140031E00.c)
 *     sub_1400337E0 @ 0x1400337E0 (sub_1400337E0.c)
 *     sub_140059120 @ 0x140059120 (sub_140059120.c)
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 *     sub_140069704 @ 0x140069704 (sub_140069704.c)
 * Callees:
 *     sub_14000DBD0 @ 0x14000DBD0 (sub_14000DBD0.c)
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140033A3C @ 0x140033A3C (sub_140033A3C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140031FD4(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  __int64 v5; // r8
  _QWORD *v6; // rcx
  __int64 result; // rax
  unsigned int v8; // ecx
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r15
  unsigned int *v13; // rsi
  _QWORD *v14; // rcx
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+64h] [rbp+Ch]
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v16 = HIDWORD(a1);
  v18 = 0LL;
  v2 = 0;
  v17 = 0;
  v15 = 0;
  *a2 = 0;
  v4 = sub_14000DBD0(1, 0LL, 3LL, &v15, &v18);
  if ( v4 >= 0 )
  {
    v9 = v18;
    if ( v15 )
    {
      v12 = v15;
      v13 = (unsigned int *)(v18 + 16);
      v14 = off_1400A5178;
      do
      {
        if ( *(v13 - 4) == 7 && *((_WORD *)v13 - 4) == 19 )
        {
          v2 = *v13;
          if ( v14 != &off_1400A5178 && (*((_DWORD *)v14 + 7) & 0x20000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
          {
            sub_140055C28(v14[2], 16LL, &unk_1400918B0, v2);
            v14 = off_1400A5178;
          }
        }
        v13 += 8;
        --v12;
      }
      while ( v12 );
    }
    sub_140033A3C(v15, v9, v5);
  }
  else if ( v4 == -1073283051 )
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      v10 = 14LL;
      v11 = 3221684245LL;
LABEL_17:
      sub_140055C28(v6[2], v10, &unk_1400918B0, v11);
    }
  }
  else
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 3u )
    {
      v10 = 15LL;
      v11 = (unsigned int)v4;
      goto LABEL_17;
    }
  }
  result = sub_140011A60(
             (__int64)v6,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
             (const WCHAR *)L"InactivityTimeoutSecs",
             0,
             (LPBYTE)&v17);
  if ( v2 )
  {
    v8 = v17;
    if ( v17 )
    {
      if ( v2 <= v17 )
        v8 = v2;
    }
    else
    {
      v8 = v2;
    }
  }
  else
  {
    result = v17;
    v8 = 0;
    if ( v17 )
      v8 = v17;
  }
  *a2 = v8;
  return result;
}
