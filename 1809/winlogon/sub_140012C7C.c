/*
 * XREFs of sub_140012C7C @ 0x140012C7C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140012CC0 @ 0x140012CC0 (sub_140012CC0.c)
 *     sub_14001BC90 @ 0x14001BC90 (sub_14001BC90.c)
 */

__int64 __fastcall sub_140012C7C(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)sub_140012CC0(a1) )
    return 0LL;
  v4 = *a1;
  dword_1400AA3A0 = 2;
  result = sub_14001BC90(v2, *(_QWORD *)(v4 + 72), &v5);
  dword_1400AA3A0 = 0;
  return result;
}
