/*
 * XREFs of sub_1803127F4 @ 0x1803127F4
 * Callers:
 *     sub_1803078A0 @ 0x1803078A0 (sub_1803078A0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304360 @ 0x180304360 (sub_180304360.c)
 *     sub_180304AA0 @ 0x180304AA0 (sub_180304AA0.c)
 *     sub_180309BA0 @ 0x180309BA0 (sub_180309BA0.c)
 *     sub_18030C1E8 @ 0x18030C1E8 (sub_18030C1E8.c)
 *     sub_1803125B0 @ 0x1803125B0 (sub_1803125B0.c)
 *     sub_180312618 @ 0x180312618 (sub_180312618.c)
 *     sub_180313120 @ 0x180313120 (sub_180313120.c)
 *     sub_180318DB8 @ 0x180318DB8 (sub_180318DB8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803127F4(__int64 a1, int a2, __int64 a3, int a4, _QWORD *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 136), 1u);
  v7 = a2 - 2;
  if ( !v7 )
  {
    sub_180312618(a1);
    goto LABEL_22;
  }
  v8 = v7 - 14;
  if ( !v8 )
  {
    sub_1803125B0((DirectUI::NativeHWNDHost *)a1);
    goto LABEL_20;
  }
  v9 = v8 - 259;
  if ( v9 )
  {
    v10 = v9 - 261;
    if ( v10 )
    {
      v11 = v10 - 153;
      if ( v11 )
      {
        v12 = v11 - 32079;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            sub_18030C1E8(a1);
LABEL_20:
            v6 = 0;
          }
        }
        else
        {
          v14 = 0LL;
          if ( (int)sub_180304AA0(a1 + 48, a4, (__int64)&stru_18060F4B0, &v14) >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 232LL))(v14);
            v6 = 0;
          }
          sub_1800E2310(&v14);
        }
      }
      else if ( a3 == 8 && *(_BYTE *)(a1 + 384) )
      {
        sub_180304360(a1 + 48, *(_DWORD *)(a1 + 380), 1);
        *(_BYTE *)(a1 + 384) = 0;
      }
    }
    else if ( a3 == 4 )
    {
      sub_180313120();
    }
  }
  else if ( (_DWORD)a3 == 100 )
  {
    sub_180318DB8();
  }
LABEL_22:
  sub_180309BA0(a1 + 48);
  return v6;
}
