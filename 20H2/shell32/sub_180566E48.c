/*
 * XREFs of sub_180566E48 @ 0x180566E48
 * Callers:
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 * Callees:
 *     sub_18006C81C @ 0x18006C81C (sub_18006C81C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 */

int __fastcall sub_180566E48(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdi
  bool v10; // zf
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  v6 = sub_18006C81C((__int64)a1);
  v7 = v6;
  if ( v6 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          a1[88] = 1;
          if ( a1[89] && a1[90] )
          {
            lParam[1] = 0LL;
            lParam[0] = (LPARAM)sub_180567880;
            LODWORD(v15) = 0;
            v12 = (unsigned __int64)sub_180567880;
            v13 = v15;
            ((void (__fastcall *)(_BYTE *, __int128 *, _QWORD, _QWORD))sub_18056818C)(a1, &v12, 0LL, 0LL);
          }
          a1[90] = 0;
        }
      }
      else
      {
        a1[89] = 1;
        if ( a1[88] )
        {
          lParam[1] = 0LL;
          lParam[0] = (LPARAM)sub_180567880;
          LODWORD(v15) = 0;
          v12 = (unsigned __int64)sub_180567880;
          v13 = v15;
          ((void (__fastcall *)(_BYTE *, __int128 *, _QWORD, _QWORD))sub_18056818C)(a1, &v12, 0LL, 0LL);
        }
      }
    }
    else
    {
      lParam[1] = 0LL;
      lParam[0] = (LPARAM)sub_180566930;
      LODWORD(v15) = 0;
      v12 = (unsigned __int64)sub_180566930;
      v13 = v15;
      ((void (__fastcall *)(_BYTE *, __int128 *, __int64, __int64))sub_18056818C)(a1, &v12, a3, 2LL);
      *((_WORD *)a1 + 44) = 0;
      a1[90] = 1;
    }
    LODWORD(v6) = sub_180567228(v7);
  }
  else if ( a2 == 2 )
  {
    v10 = (a1[56] & 0x20) == 0;
    lParam[1] = 0LL;
    if ( v10 )
    {
      lParam[0] = 1LL;
      LODWORD(v6) = EnumWindows(sub_18056B4A0, (LPARAM)lParam);
    }
    else
    {
      LODWORD(v15) = 0;
      lParam[0] = (LPARAM)sub_180566CD0;
      v13 = v15;
      v12 = *(_OWORD *)lParam;
      LODWORD(v6) = ((__int64 (__fastcall *)(_BYTE *, __int128 *, _QWORD, _QWORD))sub_18056818C)(a1, &v12, 0LL, 0LL);
      a1[56] &= ~0x20u;
    }
  }
  return v6;
}
