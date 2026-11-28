/*
 * XREFs of sub_1800F9270 @ 0x1800F9270
 * Callers:
 *     sub_1800F9438 @ 0x1800F9438 (sub_1800F9438.c)
 *     sub_180389298 @ 0x180389298 (sub_180389298.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2548 @ 0x1800E2548 (sub_1800E2548.c)
 *     sub_1800F9220 @ 0x1800F9220 (sub_1800F9220.c)
 *     sub_1800F9354 @ 0x1800F9354 (sub_1800F9354.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F9270(__int64 a1, unsigned int a2, IShellFolder **a3, __int64 *a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edi
  BOOL v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = sub_1800F9220(a1);
  if ( v9 >= 0 && !*(_QWORD *)(a1 + 32) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v8, &stru_1806217B0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
    v11 = 0;
    while ( v9 >= 0 )
    {
      v12 = sub_180078858((_QWORD *)(a1 + 32 + 8LL * (int)v11++), 5);
      v9 = !v12 ? 0x8007000E : 0;
      if ( v11 >= 0xC )
      {
        if ( v12 )
        {
          v9 = sub_1800F9354(a2, a3, a4);
          if ( !v9 )
          {
            v9 = sub_1800E2548(a1, *a3, *a4, 0);
            if ( v9 < 0 )
            {
              sub_1800444F8((__int64 *)a3);
              sub_180071A98(a4);
            }
          }
        }
        break;
      }
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v8, &stru_180621330, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v9;
}
