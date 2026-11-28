/*
 * XREFs of ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C
 * Callers:
 *     sub_1C0069EA0 @ 0x1C0069EA0 (sub_1C0069EA0.c)
 *     sub_1C006A040 @ 0x1C006A040 (sub_1C006A040.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 *     sub_1C00268E8 @ 0x1C00268E8 (sub_1C00268E8.c)
 *     sub_1C003FBF4 @ 0x1C003FBF4 (sub_1C003FBF4.c)
 *     sub_1C006B0BC @ 0x1C006B0BC (sub_1C006B0BC.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

void __fastcall CPullPin::Process(CPullPin *this, char a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  void *v8; // r12
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  void *v14; // rax
  int v15; // [rsp+20h] [rbp-50h]
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-10h]

  v17 = 0LL;
  v16 = 0;
  if ( sub_1C003FBF4(this) )
  {
    v8 = (void *)sub_1C006B0BC(10, v6, v7, (unsigned int)&v16, (__int64)&v17);
    if ( v8 )
    {
      v19 = 0;
      v18 = 0LL;
      if ( a2 )
      {
        v9 = v17;
        *v17 = 0x40000;
        v9[1] = 0x80000000;
      }
      else
      {
        if ( a3 >= 0x80000000 )
        {
LABEL_20:
          ExFreePoolWithTag(v8, 0x42696350u);
          return;
        }
        v10 = v17;
        *v17 = 0x40000;
        v10[1] = a3;
      }
      if ( (int)sub_1C006B1D8(this, v8, v16, &v18, 20) >= 0 )
      {
        if ( WORD6(v18) )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            v14 = &unk_1C002CA88;
            if ( !a2 )
              v14 = &unk_1C002CA8C;
            sub_1C00268E8(*(_QWORD *)(*((_QWORD *)this + 8) + 864LL), v11, v12, v13, v15, (__int64)v14);
          }
        }
        else if ( a2 )
        {
          if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          {
            LOBYTE(v11) = 4;
            sub_1C0019C84(*(_QWORD *)(*((_QWORD *)this + 8) + 864LL), v11, 4, 26, (__int64)&unk_1C0029B68, v19);
          }
        }
        else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          sub_1C0005F00(*(_QWORD *)(*((_QWORD *)this + 8) + 864LL), 4u, 4u, 0x1Bu, (__int64)&unk_1C0029B68, a3, v19);
        }
      }
      goto LABEL_20;
    }
  }
}
