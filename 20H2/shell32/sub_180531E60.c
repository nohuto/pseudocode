/*
 * XREFs of sub_180531E60 @ 0x180531E60
 * Callers:
 *     sub_180538990 @ 0x180538990 (sub_180538990.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180532778 @ 0x180532778 (sub_180532778.c)
 *     sub_180533770 @ 0x180533770 (sub_180533770.c)
 *     sub_180542D30 @ 0x180542D30 (sub_180542D30.c)
 */

__int64 __fastcall sub_180531E60(__int64 a1, IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v5; // eax
  HRESULT v6; // esi
  __int16 v7; // cx
  int v8; // r8d
  __int16 v9; // ax
  int v10; // r8d
  HRESULT v11; // eax
  int v13; // eax
  int v14; // edx
  int v15; // eax
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+48h] [rbp-18h]
  _BYTE v19[8]; // [rsp+50h] [rbp-10h] BYREF

  v17 = 0LL;
  v18 = 0;
  lpVtbl = a2->lpVtbl;
  v16 = 0LL;
  v5 = ((__int64 (__fastcall *)(IStream *, __int128 *, __int64, _BYTE *))lpVtbl->Read)(a2, &v16, 4LL, v19);
  *(_DWORD *)(a1 + 484) = 1;
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( WORD1(v16) )
    {
      v10 = WORD1(v16);
      if ( WORD1(v16) <= 0x1Cu )
      {
        if ( WORD1(v16) < 4u )
          v10 = 4;
      }
      else
      {
        v10 = 28;
      }
      v11 = ((__int64 (__fastcall *)(IStream *, char *, _QWORD, _BYTE *))a2->lpVtbl->Read)(
              a2,
              (char *)&v16 + 4,
              (unsigned int)(v10 - 4),
              v19);
      v8 = DWORD2(v16);
      v7 = WORD2(v16);
      v6 = v11;
      v9 = WORD1(v16);
    }
    else
    {
      v7 = v16;
      v8 = -1;
      *(_QWORD *)((char *)&v16 + 4) = (unsigned __int16)v16 | 0xFFFFFFFF00000000uLL;
      LODWORD(v16) = 1835042;
      v9 = 28;
      WORD6(v16) = (v7 & 4) != 0 ? 2 : 1;
    }
    if ( v6 >= 0 )
    {
      if ( v9 == 8 )
      {
        v8 = -1;
        WORD1(v16) = 12;
        DWORD2(v16) = -1;
        v9 = 12;
      }
      if ( v9 == 12 )
      {
        WORD6(v16) = 2;
        if ( (v7 & 4) == 0 )
          WORD6(v16) = 1;
        v9 = 28;
        WORD1(v16) = 28;
      }
      if ( v9 == 20 )
      {
        v9 = 28;
        WORD1(v16) = 28;
      }
      if ( v9 == 16 )
      {
        v9 = 28;
        WORD1(v16) = 28;
      }
      if ( (unsigned __int16)v9 < 0x1Cu )
        return 2147500037LL;
      if ( (v7 & 2) != 0 )
        *(_DWORD *)(a1 + 440) |= 1u;
      if ( (v7 & 0x40) != 0 )
        *(_DWORD *)(a1 + 440) |= 0x100u;
      if ( (v7 & 0x80u) != 0 )
        *(_DWORD *)(a1 + 480) |= 8u;
      if ( (v7 & 0x400) != 0 )
        *(_DWORD *)(a1 + 480) |= 0x80u;
      if ( (v7 & 0x800) != 0 )
        *(_DWORD *)(a1 + 440) |= 0x800u;
      if ( (v7 & 0x1000) != 0 )
        *(_DWORD *)(a1 + 480) |= 0x200u;
      if ( (v7 & 0x200) != 0 )
      {
        v13 = v17;
        *(_DWORD *)(a1 + 480) |= 0x20u;
        *(_DWORD *)(a1 + 496) = v13;
      }
      v14 = *(_DWORD *)(a1 + 480);
      if ( (v7 & 0x2000) != 0 )
      {
        v14 |= 0x40u;
        *(_DWORD *)(a1 + 500) = HIDWORD(v17);
        *(_DWORD *)(a1 + 504) = v18;
      }
      *(_DWORD *)(a1 + 440) &= 0xE7FFFFFF;
      v15 = BYTE12(v16) & 3;
      *(_DWORD *)(a1 + 508) = v8;
      *(_DWORD *)(a1 + 440) |= v15 << 27;
      *(_DWORD *)(a1 + 480) = v14 | 2;
      if ( (v7 & 8) != 0 )
      {
        v6 = sub_180542D30(*(_QWORD *)(a1 - 24), a2, a1 + 280);
        sub_180533770(a1 - 32);
        LOBYTE(v7) = BYTE4(v16);
      }
      if ( v6 >= 0 )
      {
        if ( (v7 & 1) != 0 )
          v6 = OleLoadFromStream(a2, &stru_1805F47A8, (LPVOID *)(a1 + 288));
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 72) + 376LL))(a1 + 72);
          if ( v6 >= 0 && (WORD2(v16) & 0x100) != 0 )
          {
            v6 = sub_180532778(a2, a1 + 344, *(_QWORD *)(a1 + 288));
            if ( v6 >= 0 )
              *(_DWORD *)(a1 + 440) |= 0x400u;
          }
        }
      }
      *(_DWORD *)(a1 + 480) |= 0x2000u;
    }
  }
  return (unsigned int)v6;
}
