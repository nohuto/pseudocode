/*
 * XREFs of GetUnicodeFileInfo @ 0x18001CDC8
 * Callers:
 *     SetupMainNlsFiles @ 0x18001CC90 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUnicodeFileInfo(_WORD *a1)
{
  unsigned __int16 v2; // cx
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // cx
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  __int64 v9; // rcx
  unsigned __int16 v10; // r8

  if ( !qword_1802684C0 )
  {
    v2 = *a1 + a1[(unsigned __int16)*a1];
    v3 = v2 + a1[v2];
    v4 = v3 + a1[v3];
    v5 = v4;
    v6 = a1[v4] + v4;
    v7 = v6;
    v8 = v6 + a1[v6];
    v9 = v8;
    v10 = a1[v8] + v8;
    qword_1802684C8 = (__int64)&a1[v5 + 1];
    qword_1802684D0 = (__int64)&a1[v7 + 1];
    qword_1802684D8 = (__int64)&a1[v9 + 1];
    qword_1802684E0 = (__int64)&a1[v10 + 1];
    qword_1802684C0 = (__int64)(a1 + 1);
  }
  return 0LL;
}
