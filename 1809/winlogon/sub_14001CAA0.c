/*
 * XREFs of sub_14001CAA0 @ 0x14001CAA0
 * Callers:
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140007600 @ 0x140007600 (sub_140007600.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400099F0 @ 0x1400099F0 (sub_1400099F0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001CA1C @ 0x14001CA1C (sub_14001CA1C.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140023F40 @ 0x140023F40 (sub_140023F40.c)
 *     sub_14002C6E4 @ 0x14002C6E4 (sub_14002C6E4.c)
 *     sub_140030534 @ 0x140030534 (sub_140030534.c)
 *     sub_1400697D0 @ 0x1400697D0 (sub_1400697D0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

PVOID __fastcall sub_14001CAA0(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rdi
  PVOID v5; // rdx
  _DWORD *v6; // rax
  int v7; // ecx
  int v8; // [rsp+30h] [rbp-68h] BYREF
  char v9[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  const char *v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+78h] [rbp-20h]

  v1 = a1 + 36;
  AcquireSRWLockShared(a1 + 36);
  Ptr = a1[34].Ptr;
  if ( !Ptr )
  {
    v5 = 0LL;
    if ( (unsigned int)dword_1400A5738 > 5 )
    {
      if ( (qword_1400A5748 & 0x200000000002LL) != 0 && (qword_1400A5750 & 0x200000000002LL) == qword_1400A5750 )
      {
        v6 = a1[33].Ptr;
        if ( v6 )
          v7 = v6[22];
        else
          v7 = -1;
        v10 = &v8;
        v12 = "Tracelogging activity not started.";
        v11 = 4LL;
        v13 = 35LL;
        sub_140052FA0(&dword_1400A5738, &unk_14008F69C, 0LL, 0LL, 4, v9, v7);
        v5 = a1[34].Ptr;
      }
      else
      {
        v5 = a1[34].Ptr;
      }
    }
    Ptr = v5;
  }
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return Ptr;
}
