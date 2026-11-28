/*
 * XREFs of sub_18044DF94 @ 0x18044DF94
 * Callers:
 *     sub_18044E074 @ 0x18044E074 (sub_18044E074.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_18044E2F0 @ 0x18044E2F0 (sub_18044E2F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044DF94(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = off_1805C7F88;
  a1[1] = off_1805C8008;
  a1[2] = off_1805C7ED8;
  a1[3] = off_1805C7F68;
  a1[4] = off_1805C8080;
  a1[5] = off_1805C80A0;
  a1[6] = off_1805C8040;
  a1[7] = off_1805C8060;
  a1[8] = off_1805C80D0;
  a1[9] = off_1805C80F0;
  sub_18044E2F0();
  v2 = (void *)a1[238];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[238] = 0LL;
    sub_1800B0EB0(0LL);
    a1[238] = 0LL;
  }
  a1[9] = &off_1805908E0;
  return sub_180071A98(a1 + 10);
}
