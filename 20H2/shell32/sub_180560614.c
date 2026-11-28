/*
 * XREFs of sub_180560614 @ 0x180560614
 * Callers:
 *     sub_18041FB60 @ 0x18041FB60 (sub_18041FB60.c)
 *     sub_180421E00 @ 0x180421E00 (sub_180421E00.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E78F0 @ 0x1801E78F0 (sub_1801E78F0.c)
 */

__int64 __fastcall sub_180560614(__int64 a1, void *a2)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  signed int v4; // ebx
  _WORD *v5; // rax
  _WORD *v6; // rdi
  _WORD *v7; // r8
  __int64 v8; // r9
  char *v9; // rax
  __int16 v10; // cx
  _WORD *v11; // rax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = a2;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  sub_1801E78F0((__int64)L"HELP_ENTRY_ID_SYNC_CENTER_CONFLICT_RESOLUTION_DIALOG");
  v4 = CoCreateInstance(&stru_180636E58, 0LL, 1u, &stru_180603BE8, &ppv);
  if ( v4 >= 0 )
  {
    v5 = LocalAlloc(0, 0x74uLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = v5;
      v8 = 58LL;
      v9 = (char *)((char *)L"mshelp://windows/?id=" - (char *)v5);
      do
      {
        if ( v8 == -2147483588 )
          break;
        v10 = *(_WORD *)((char *)v7 + (_QWORD)v9);
        if ( !v10 )
          break;
        *v7++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v7 - 1;
      if ( v8 )
        v11 = v7;
      *v11 = 0;
      v4 = v8 == 0 ? 0x8007007A : 0;
      if ( v8 )
      {
        v4 = sub_18007B840(v6, 58LL, (__int64)L"383fa3e7-231f-479e-a00c-6991068ca97f");
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, _WORD *))(*(_QWORD *)ppv + 24LL))(ppv, v6);
      }
      LocalFree(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  SetCursor(v3);
  return (unsigned int)v4;
}
