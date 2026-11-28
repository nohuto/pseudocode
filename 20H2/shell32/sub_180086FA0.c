/*
 * XREFs of sub_180086FA0 @ 0x180086FA0
 * Callers:
 *     sub_180086BD4 @ 0x180086BD4 (sub_180086BD4.c)
 *     sub_180086CA8 @ 0x180086CA8 (sub_180086CA8.c)
 *     sub_18027A500 @ 0x18027A500 (sub_18027A500.c)
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 *     sub_180287AB0 @ 0x180287AB0 (sub_180287AB0.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180289B98 @ 0x180289B98 (sub_180289B98.c)
 *     sub_18045C9BC @ 0x18045C9BC (sub_18045C9BC.c)
 *     sub_18047BCEC @ 0x18047BCEC (sub_18047BCEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180086FA0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), IID *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = stru_180602260;
  v3 = (**a1)(a1, &stru_1805F4700, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, IID *))(*(_QWORD *)v6 + 112LL))(v6, &qword_1805F73C0, a2);
    if ( v3 < 0 )
      goto LABEL_8;
    v4 = *(_QWORD *)&a2->Data1;
    if ( !*(_QWORD *)&a2->Data1 )
      v4 = *(_QWORD *)a2->Data4;
    if ( !v4 )
    {
LABEL_8:
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &unk_1805F4668,
             &stru_1805F47A8,
             &v7);
      if ( v3 >= 0 )
      {
        v3 = SHCORE_142(v7, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
