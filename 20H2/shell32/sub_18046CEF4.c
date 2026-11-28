/*
 * XREFs of sub_18046CEF4 @ 0x18046CEF4
 * Callers:
 *     sub_18046ECFC @ 0x18046ECFC (sub_18046ECFC.c)
 *     sub_18046EF30 @ 0x18046EF30 (sub_18046EF30.c)
 *     sub_18046F050 @ 0x18046F050 (sub_18046F050.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18046CCDC @ 0x18046CCDC (sub_18046CCDC.c)
 *     sub_18046D0D0 @ 0x18046D0D0 (sub_18046D0D0.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 *     sub_1804706D8 @ 0x1804706D8 (sub_1804706D8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18046CEF4(unsigned int *a1, unsigned int a2, char a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int *v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( (unsigned __int8)sub_1804706D8(a2, a1[103], a1[102]) )
    goto LABEL_5;
  v11 = a1;
  v12 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v12);
  v8 = sub_18046FFC4(a1, a2);
  if ( v8 >= 0 )
    sub_18046CCDC((__int64)a1);
  sub_18006F2FC((__int64)&v11);
  if ( v8 >= 0 )
  {
LABEL_5:
    v9 = sub_18046D0D0(a1, a2);
    if ( a3 )
      v10 = *(_QWORD *)(v9 + 208);
    else
      v10 = *(_QWORD *)(v9 + 216);
    *a4 = v10;
  }
}
