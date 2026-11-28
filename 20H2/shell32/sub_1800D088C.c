/*
 * XREFs of sub_1800D088C @ 0x1800D088C
 * Callers:
 *     sub_1800D0840 @ 0x1800D0840 (sub_1800D0840.c)
 *     sub_18041CCF0 @ 0x18041CCF0 (sub_18041CCF0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D09EC @ 0x1800D09EC (sub_1800D09EC.c)
 *     sub_1800D0A94 @ 0x1800D0A94 (sub_1800D0A94.c)
 *     sub_1800D0AE4 @ 0x1800D0AE4 (sub_1800D0AE4.c)
 *     sub_1800D10B0 @ 0x1800D10B0 (sub_1800D10B0.c)
 *     sub_18010CA90 @ 0x18010CA90 (sub_18010CA90.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800D088C(DirectUI::Element *a1)
{
  __int64 v2; // rdx
  int v3; // edi
  __int64 v4; // rcx
  char v5; // al
  __int64 *v6; // rcx
  bool v7; // zf
  __int64 v8; // rax
  int (__fastcall *v9)(__int64 *, __int64, __int64, _QWORD); // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)a1 + 52) && DirectUI::Element::GetLayoutPos(a1) != -3 )
  {
    v12 = 0LL;
    sub_18001DEC0(&v12);
    if ( (int)sub_1800D0AE4(a1, v2, &v12) < 0 )
      goto LABEL_7;
    sub_1800D0A94((char *)a1 + 568, &v12);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 48LL))(v12, 0x20000000LL, v14) )
      goto LABEL_7;
    v13 = 0LL;
    sub_18001DEC0(&v13);
    if ( (int)sub_1800D09EC(a1, &v13) >= 0 )
    {
      v3 = sub_1800D10B0();
      v5 = sub_18010CA90(v4, v12, v13, v3 == 0);
      v6 = (__int64 *)*((_QWORD *)a1 + 52);
      v7 = v5 == 0;
      v8 = *v6;
      if ( v7 )
      {
        v9 = *(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v8 + 88);
        v10 = 1LL;
        if ( !v3 )
          v10 = 16LL;
        if ( v9(v6, v12, v10, (unsigned int)v10) < 0 )
          goto LABEL_6;
        v6 = (__int64 *)*((_QWORD *)a1 + 52);
        v8 = *v6;
        v11 = v12;
      }
      else
      {
        v11 = v13;
      }
      (*(void (__fastcall **)(__int64 *, __int64))(v8 + 128))(v6, v11);
    }
LABEL_6:
    sub_18001DEC0(&v13);
LABEL_7:
    sub_18001DEC0(&v12);
  }
}
