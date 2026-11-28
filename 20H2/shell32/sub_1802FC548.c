/*
 * XREFs of sub_1802FC548 @ 0x1802FC548
 * Callers:
 *     sub_18003073C @ 0x18003073C (sub_18003073C.c)
 *     sub_18005E7C0 @ 0x18005E7C0 (sub_18005E7C0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802FD014 @ 0x1802FD014 (sub_1802FD014.c)
 */

__int64 __fastcall sub_1802FC548(__int64 a1, const WCHAR *a2)
{
  unsigned int i; // ebx
  __int64 v5; // rax

  for ( i = 0; i < (unsigned int)sub_1802FD014(a1); ++i )
  {
    v5 = sub_1800A0920(*(_QWORD *)(a1 + 128), i);
    if ( !StrCmpICW(a2, (LPCWSTR)(v5 + 16)) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
