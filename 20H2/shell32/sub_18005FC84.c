/*
 * XREFs of sub_18005FC84 @ 0x18005FC84
 * Callers:
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18005FD2C @ 0x18005FD2C (sub_18005FD2C.c)
 *     sub_1800C5DE0 @ 0x1800C5DE0 (sub_1800C5DE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E5220 @ 0x1801E5220 (sub_1801E5220.c)
 *     sub_1801F979C @ 0x1801F979C (sub_1801F979C.c)
 *     sub_1801F9B74 @ 0x1801F9B74 (sub_1801F9B74.c)
 *     sub_1801FB41C @ 0x1801FB41C (sub_1801FB41C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005FC84(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v6; // r14d
  __int64 v8; // rcx
  int v9; // edi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF

  v6 = a3;
  *a5 = 0LL;
  v17 = 0LL;
  v9 = sub_18005FD2C(a1, a2, a3, &v17);
  if ( v9 >= 0 )
  {
    v11 = 0x456F1F85B63EA76DLL - *a4;
    if ( *a4 == 0x456F1F85B63EA76DLL )
      v11 = 0x8B85FA9E15489CA1uLL - a4[1];
    if ( v11 )
    {
      v13 = 136434LL - *a4;
      if ( *a4 == 136434LL )
        v13 = 0x46000000000000C0LL - a4[1];
      if ( v13 )
      {
        v14 = 270LL - *a4;
        if ( *a4 == 270LL )
          v14 = 0x46000000000000C0LL - a4[1];
        if ( v14 )
        {
          v15 = 136420LL - *a4;
          if ( *a4 == 136420LL )
            v15 = 0x46000000000000C0LL - a4[1];
          if ( v15 )
          {
            v16 = 0x400AE38A5632B1A4LL - *a4;
            if ( *a4 == 0x400AE38A5632B1A4LL )
              v16 = 0x95022363CDD48A92uLL - a4[1];
            if ( v16 )
            {
              v9 = -2147467262;
              goto LABEL_2;
            }
            v12 = sub_1801F979C(v8, v17, a4, a5);
          }
          else
          {
            v12 = sub_1801F9B74(a1, v17, a4, a5);
          }
        }
        else
        {
          v12 = sub_1801FB41C(a1, v17, v6, (_DWORD)a4, (__int64)a5);
        }
      }
      else
      {
        v12 = sub_1801E5220(v17, a4, a5);
      }
    }
    else
    {
      v12 = sub_1800C5DE0(a1, v17, a4, a5);
    }
    v9 = v12;
  }
LABEL_2:
  sub_180005630(&v17);
  return (unsigned int)v9;
}
