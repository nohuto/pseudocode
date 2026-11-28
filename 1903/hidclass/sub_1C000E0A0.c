/*
 * XREFs of sub_1C000E0A0 @ 0x1C000E0A0
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000E420 @ 0x1C000E420 (sub_1C000E420.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0017034 @ 0x1C0017034 (sub_1C0017034.c)
 */

__int64 __fastcall sub_1C000E0A0(__int64 a1, __int64 *a2)
{
  int PdoFriendlyName; // eax
  int v5; // edx
  unsigned int v6; // edi
  int v7; // r9d
  __int64 result; // rax
  __int64 v9; // [rsp+28h] [rbp-D8h]
  char v10; // [rsp+30h] [rbp-D0h]
  _QWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  char v16; // [rsp+90h] [rbp-70h] BYREF

  v11[0] = 0x2000000LL;
  v15 = 0uLL;
  v14 = 0uLL;
  v11[1] = &v16;
  SleepstudyHelper_GenerateGuid(0LL, a1, &v15);
  PdoFriendlyName = SleepstudyHelper_GetPdoFriendlyName(a1, v11);
  v6 = PdoFriendlyName;
  if ( PdoFriendlyName >= 0 )
  {
    SleepstudyHelper_GenerateGuid(7LL, a1 + 336, &v14);
    v12 = v14;
    v13 = v15;
    LODWORD(result) = sub_1C000E420(
                        (unsigned int)&v13,
                        (unsigned int)v11,
                        (unsigned int)&v12,
                        (unsigned int)L"Collection Not Started",
                        (__int64)(a2 + 242));
    v6 = result;
    if ( (int)result >= 0 )
    {
      SleepstudyHelper_GenerateGuid(7LL, a1 + 672, &v14);
      v13 = v14;
      v12 = v15;
      LODWORD(result) = sub_1C000E420(
                          (unsigned int)&v12,
                          (unsigned int)v11,
                          (unsigned int)&v13,
                          (unsigned int)L"Hardware IO",
                          (__int64)(a2 + 243));
      v6 = result;
      if ( (int)result >= 0 )
      {
        SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, &v14);
        v13 = v14;
        v12 = v15;
        LODWORD(result) = sub_1C000E420(
                            (unsigned int)&v12,
                            (unsigned int)v11,
                            (unsigned int)&v13,
                            (unsigned int)L"Software IO",
                            (__int64)(a2 + 244));
        v6 = result;
        if ( (int)result >= 0 )
        {
          SleepstudyHelper_GenerateGuid(7LL, a1 + 1344, &v14);
          v13 = v14;
          v12 = v15;
          LODWORD(result) = sub_1C000E420(
                              (unsigned int)&v12,
                              (unsigned int)v11,
                              (unsigned int)&v13,
                              (unsigned int)L"Internal Error: Po Callback Pending",
                              (__int64)(a2 + 245));
          v6 = result;
          if ( (int)result >= 0 )
          {
            SleepstudyHelper_GenerateGuid(7LL, a1 + 1680, &v14);
            v13 = v14;
            v12 = v15;
            result = sub_1C000E420(
                       (unsigned int)&v12,
                       (unsigned int)v11,
                       (unsigned int)&v13,
                       (unsigned int)L"EPM Disabled",
                       (__int64)(a2 + 246));
            v6 = result;
            if ( (int)result >= 0 )
              return result;
            if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
              goto LABEL_21;
            v7 = 97;
          }
          else
          {
            if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
              goto LABEL_21;
            v7 = 96;
          }
        }
        else
        {
          if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
            goto LABEL_21;
          v7 = 95;
        }
      }
      else
      {
        if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
          goto LABEL_21;
        v7 = 94;
      }
    }
    else
    {
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_21;
      v7 = 93;
    }
    v10 = result;
    v9 = *a2;
    goto LABEL_20;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v7 = 92;
    v10 = PdoFriendlyName;
    v9 = *a2;
LABEL_20:
    LOBYTE(v5) = 2;
    sub_1C000A390(a2[75], v5, 11, v7, (__int64)&unk_1C001E198, v9, v10);
  }
LABEL_21:
  sub_1C0017034(a2);
  return v6;
}
