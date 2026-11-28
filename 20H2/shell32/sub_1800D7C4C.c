/*
 * XREFs of sub_1800D7C4C @ 0x1800D7C4C
 * Callers:
 *     sub_1800D7990 @ 0x1800D7990 (sub_1800D7990.c)
 * Callees:
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_1800D7D90 @ 0x1800D7D90 (sub_1800D7D90.c)
 *     sub_1800D7DCC @ 0x1800D7DCC (sub_1800D7DCC.c)
 *     sub_1800D7E08 @ 0x1800D7E08 (sub_1800D7E08.c)
 *     sub_1800D7E44 @ 0x1800D7E44 (sub_1800D7E44.c)
 *     sub_1800D7E80 @ 0x1800D7E80 (sub_1800D7E80.c)
 *     sub_1800D7F98 @ 0x1800D7F98 (sub_1800D7F98.c)
 *     sub_1800D7FF4 @ 0x1800D7FF4 (sub_1800D7FF4.c)
 *     sub_1800D8050 @ 0x1800D8050 (sub_1800D8050.c)
 *     sub_1800D83B8 @ 0x1800D83B8 (sub_1800D83B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180564B00 @ 0x180564B00 (sub_180564B00.c)
 */

__int64 __fastcall sub_1800D7C4C(__int64 a1)
{
  unsigned int v2; // edi
  unsigned __int8 v3; // al
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // ecx
  unsigned int v7; // eax
  void (__fastcall ***v8)(_QWORD, unsigned int *); // rcx
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+48h] BYREF
  LONG v15; // [rsp+98h] [rbp+50h] BYREF

  *(_DWORD *)(a1 + 280) = 1;
  if ( *(_DWORD *)(a1 + 292) == 1 )
  {
    sub_1800D7E08(a1, 0LL);
  }
  else
  {
    v13 = sub_1800D8050(a1);
    v2 = v13;
    v3 = sub_1800D7FF4(a1);
    v4 = *(_DWORD *)(a1 + 256);
    v5 = v3;
    v14 = v3;
    if ( (v4 & 1) != 0 )
    {
      v6 = 1;
    }
    else if ( (v4 & 2) != 0 )
    {
      v6 = 0;
    }
    else
    {
      v6 = (unsigned __int8)sub_1800D83B8(a1);
    }
    v12 = v6;
    *(_DWORD *)(a1 + 276) = 0;
    v7 = sub_1800D7F98(a1);
    if ( (int)sub_1800D7E80(a1, v7, 0LL, v11) >= 0 )
    {
      sub_18006D600(a1, &v15);
      sub_180564B00(v11[0], (unsigned int)&v13, (unsigned int)&v12, (unsigned int)&v14, a1 + 276, v15);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      v2 = v13;
      v5 = v14;
    }
    v8 = *(void (__fastcall ****)(_QWORD, unsigned int *))(a1 + 2936);
    if ( v8 )
      (**v8)(v8, &v12);
    if ( (*(_DWORD *)(a1 + 256) & 0x30000) != 0 && (unsigned __int16)*(_DWORD *)(a1 + 256) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 256) & 1;
    }
    else
    {
      v9 = v12;
      if ( *(_DWORD *)(a1 + 292) == 2 )
        v9 = 1;
      v12 = v9;
    }
    sub_1800D7E44(a1, v2);
    sub_1800D7E08(a1, v12);
    sub_1800D7DCC(a1, v5);
    sub_1800D7D90(a1, 1LL);
  }
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  return 0LL;
}
