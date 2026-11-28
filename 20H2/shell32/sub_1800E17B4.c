/*
 * XREFs of sub_1800E17B4 @ 0x1800E17B4
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E0DC0 @ 0x1800E0DC0 (sub_1800E0DC0.c)
 *     sub_1800E3F60 @ 0x1800E3F60 (sub_1800E3F60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E17B4(__int64 a1, __int64 a2, _WORD *a3)
{
  signed int v4; // ebx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  _DWORD *v12; // rax
  GUID pguid; // [rsp+30h] [rbp-8B8h] BYREF
  _WORD v14[521]; // [rsp+40h] [rbp-8A8h] BYREF
  _BYTE v15[78]; // [rsp+452h] [rbp-496h] BYREF
  _BYTE v16[1056]; // [rsp+4A0h] [rbp-448h] BYREF

  v4 = sub_1800E3F60(a2, 0LL, v16, 523LL);
  if ( v4 >= 0 )
  {
    v5 = 0;
    AcquireSRWLockShared(&stru_1806D98A0);
    if ( qword_1806D9600 )
    {
      v9 = sub_1800E0DC0(v7, v6, v8, (unsigned int (__fastcall *)(_QWORD, __int64, __int64))sub_18010DBC0, (__int64)v16);
      if ( v9 >= 0 )
      {
        v10 = sub_1800A0920((__int64)qword_1806D9600, v9);
        if ( v10 )
        {
          v4 = sub_180055790(a3, 39LL, v10 + 1042);
          v5 = 1;
        }
        else
        {
          v4 = -2147467259;
        }
      }
    }
    ReleaseSRWLockShared(&stru_1806D98A0);
    if ( !v5 && v4 >= 0 )
    {
      v4 = sub_180055790(v14, 521LL, (__int64)v16);
      if ( v4 >= 0 )
      {
        v4 = CoCreateGuid(&pguid);
        if ( v4 >= 0 )
        {
          v4 = api_ms_win_shlwapi_ie_l1_1_0_24(&pguid, v15, 39LL);
          if ( v4 >= 0 )
          {
            AcquireSRWLockExclusive(&stru_1806D98A0);
            v12 = qword_1806D9600;
            if ( qword_1806D9600
              || (v12 = sub_180069C30(1120, 4), qword_1806D9600 = v12, v4 = v12 == 0LL ? 0x8007000E : 0, v12) )
            {
              v4 = -2147024882;
              if ( (unsigned int)sub_1800A25B0((__int64)v12, 0x7FFFFFFF, v14) != -1 )
                v4 = 0;
            }
            ReleaseSRWLockExclusive(&stru_1806D98A0);
            if ( v4 >= 0 )
              return (unsigned int)sub_180055790(a3, 39LL, (__int64)v15);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
