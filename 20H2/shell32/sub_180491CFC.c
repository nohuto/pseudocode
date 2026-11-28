/*
 * XREFs of sub_180491CFC @ 0x180491CFC
 * Callers:
 *     sub_180491E38 @ 0x180491E38 (sub_180491E38.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048F4A8 @ 0x18048F4A8 (sub_18048F4A8.c)
 *     sub_1804940A0 @ 0x1804940A0 (sub_1804940A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180491CFC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, IUnknown *punk)
{
  int v7; // ebx
  bool v8; // sf
  PCWSTR psz1; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+28h] [rbp-70h] BYREF
  __int64 v12[10]; // [rsp+30h] [rbp-68h] BYREF

  a1[1] = a2;
  memset(v12, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v12[7], punk);
  *a1 = v12;
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)a1[1] + 56LL))(a1[1], &v11);
  if ( v7 )
  {
LABEL_8:
    v8 = v7 < 0;
    goto LABEL_9;
  }
  do
  {
    if ( v11 == 1 )
      break;
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)a1[1] + 48LL))(a1[1], &v11);
  }
  while ( !v7 );
  v8 = v7 < 0;
  if ( !v7 )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(*(_QWORD *)a1[1] + 112LL))(a1[1], &psz1, 0LL) < 0
      || StrCmpIW(psz1, *(PCWSTR *)(a4 + 16)) )
    {
      goto LABEL_10;
    }
    v7 = sub_1804940A0(a1, a4, 1LL);
    goto LABEL_8;
  }
LABEL_9:
  if ( v8 )
LABEL_10:
    v7 = -2147024885;
  sub_18048F4A8(v12);
  return (unsigned int)v7;
}
