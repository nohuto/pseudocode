/*
 * XREFs of sub_18020E934 @ 0x18020E934
 * Callers:
 *     sub_18020B9B4 @ 0x18020B9B4 (sub_18020B9B4.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     sub_180277930 @ 0x180277930 (sub_180277930.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18008630C @ 0x18008630C (sub_18008630C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_18020E934(__int64 a1)
{
  char v2; // bl
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v2 = 0;
  if ( !sub_18008630C() )
    goto LABEL_10;
  sub_18001DEC0((__int64 *)&ppv);
  if ( SHCoCreateInstance_0(0LL, &stru_180600E80, 0LL, &stru_1805FEA30, &ppv) < 0 )
    goto LABEL_10;
  v7 = 0LL;
  v6 = 0;
  if ( (*(int (__fastcall **)(void *, __int64, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         a1,
         &v7,
         0LL,
         &v6) < 0 )
  {
    v3 = v6 >> 2;
  }
  else
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 168LL))(v7, &v9) < 0 )
      goto LABEL_8;
    v3 = v9 >> 1;
  }
  v2 = v3 & 1;
LABEL_8:
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
LABEL_10:
  sub_18001DEC0((__int64 *)&ppv);
  return v2;
}
