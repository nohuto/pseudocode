/*
 * XREFs of sub_1800C6DF0 @ 0x1800C6DF0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AEBEC @ 0x1804AEBEC (sub_1804AEBEC.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1804B06CC @ 0x1804B06CC (sub_1804B06CC.c)
 *     sub_1804DECD0 @ 0x1804DECD0 (sub_1804DECD0.c)
 */

char __fastcall sub_1800C6DF0(__int64 a1, char a2)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rcx
  int v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v4) = sub_1800CAB4C(
                  -2147483647,
                  (unsigned int)L"Control Panel\\Desktop",
                  (unsigned int)L"AutoColorization",
                  0LL);
  if ( (int)v4 >= 0 )
  {
    if ( v8 )
    {
      LOBYTE(v4) = sub_180094928(a1);
      if ( (_BYTE)v4 )
      {
        v4 = *(_QWORD *)(a1 + 424);
        v5 = 0;
        v9 = 0LL;
        v8 = 0;
        v6 = *(_QWORD *)(v4 + 48);
        if ( v6 && (LODWORD(v4) = sub_1804DECD0(v6, &v8, &v9), v5 = v8, (int)v4 >= 0) )
        {
          *(_DWORD *)(a1 + 688) = v8;
        }
        else if ( a2 )
        {
          v5 = *(_DWORD *)(a1 + 688);
        }
        if ( v5 )
          LOBYTE(v4) = sub_1804B06CC(v6);
      }
    }
  }
  return v4;
}
