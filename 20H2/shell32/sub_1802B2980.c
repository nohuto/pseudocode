/*
 * XREFs of sub_1802B2980 @ 0x1802B2980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027667C @ 0x18027667C (sub_18027667C.c)
 *     sub_1802766F0 @ 0x1802766F0 (sub_1802766F0.c)
 *     sub_180276718 @ 0x180276718 (sub_180276718.c)
 */

__int64 __fastcall sub_1802B2980(_QWORD *a1, _BYTE *a2)
{
  int v2; // ebx
  _QWORD *v5; // r14
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( (*a2 & 1) != 0 )
    v2 = sub_18027667C(a1[3]) != 0;
  if ( (*a2 & 2) != 0 && (unsigned int)sub_1802766F0(a1[3]) )
    v2 |= 2u;
  if ( (*a2 & 4) != 0 && sub_180276718(a1[3]) )
    v2 |= 4u;
  if ( (*a2 & 8) != 0 && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 184LL))(a1[3]) & 0x40) != 0 )
    v2 |= 8u;
  if ( (*a2 & 0x10) != 0 )
  {
    v5 = a1 + 4;
    if ( a1[4] || (*v5 = 0LL, SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, (void **)a1 + 4) >= 0) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)*v5 + 160LL))(
             *v5,
             a1[1],
             &stru_1805F37A8,
             &v8) >= 0 )
      {
        v2 |= 0x10u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  v6 = v2 | 0x20;
  if ( (*(_DWORD *)a2 & 0x20) == 0 )
    v6 = v2;
  *(_DWORD *)a2 = v6;
  return 0LL;
}
