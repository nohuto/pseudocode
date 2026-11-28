/*
 * XREFs of sub_1801F023C @ 0x1801F023C
 * Callers:
 *     sub_1801EBE50 @ 0x1801EBE50 (sub_1801EBE50.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E57E4 @ 0x1801E57E4 (sub_1801E57E4.c)
 *     sub_1801E9DE8 @ 0x1801E9DE8 (sub_1801E9DE8.c)
 *     sub_18021B0A0 @ 0x18021B0A0 (sub_18021B0A0.c)
 */

__int64 __fastcall sub_1801F023C(__int64 *a1, int a2, __int64 a3, const WCHAR *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  unsigned int v10; // r14d
  __int16 v11; // ax
  int v13; // [rsp+30h] [rbp-88h] BYREF
  void *v14; // [rsp+38h] [rbp-80h]
  void *v15; // [rsp+40h] [rbp-78h]
  void *v16; // [rsp+48h] [rbp-70h]
  const KNOWNFOLDERID *v17; // [rsp+50h] [rbp-68h]
  void *v18; // [rsp+58h] [rbp-60h]
  void *v19; // [rsp+60h] [rbp-58h]
  void *v20; // [rsp+68h] [rbp-50h]

  v8 = 1;
  v9 = sub_1801E9DE8();
  v10 = sub_180003718((__int64)a1, v9, 0);
  if ( v10 )
  {
    if ( a4 )
    {
      if ( *a4 )
      {
        v14 = &unk_180610740;
        v15 = &unk_180610730;
        v16 = &unk_180610750;
        v17 = &kfid;
        v18 = &unk_18064F110;
        v19 = &unk_18064F100;
        v20 = &unk_180610720;
        if ( (unsigned int)sub_18021B0A0(a4) )
          return 0;
      }
    }
    if ( a2 )
    {
      if ( !(unsigned int)sub_1801E57E4((__int64)a4, v10, 0x210Eu, 0LL, a3) )
      {
        v13 = 0;
        v11 = sub_1801E9DE8();
        sub_180005070(a1, v11, &v13, 4u);
        return v8;
      }
      return 0;
    }
  }
  return v8;
}
