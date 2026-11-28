/*
 * XREFs of sub_180556C34 @ 0x180556C34
 * Callers:
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18011D800 @ 0x18011D800 (sub_18011D800.c)
 *     sub_180556CCC @ 0x180556CCC (sub_180556CCC.c)
 *     sub_180556F88 @ 0x180556F88 (sub_180556F88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180556C34(_QWORD *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE ProcessHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  ProcessHandle = 0LL;
  v2 = sub_180556CCC(a1, 1LL, &ProcessHandle);
  if ( v2 < 0 )
    goto LABEL_6;
  v3 = sub_180556F88(ProcessHandle);
  v2 = v3;
  if ( v3 == -2147023728 || v3 == -2147024891 )
    goto LABEL_6;
  if ( v3 < 0 )
  {
    sub_18006CA9C((int)retaddr, 232, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp", v3);
LABEL_6:
    v1 = v2;
  }
  sub_18011D800(&ProcessHandle);
  return v1;
}
