/*
 * XREFs of sub_14002B324 @ 0x14002B324
 * Callers:
 *     sub_14002B30C @ 0x14002B30C (sub_14002B30C.c)
 * Callees:
 *     sub_14002B180 @ 0x14002B180 (sub_14002B180.c)
 *     sub_14002B480 @ 0x14002B480 (sub_14002B480.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 sub_14002B324()
{
  _DWORD *v0; // rax
  _QWORD *v1; // rbx
  LPVOID v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v0 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v1 = v0;
  v8 = v0;
  if ( !v0 )
  {
    v4 = 14;
    v5 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_14;
    }
    v6 = 27LL;
LABEL_10:
    sub_140055C04(v5[2], v6, &unk_14008BAD0);
    goto LABEL_14;
  }
  v0[10] = 2;
  v0[14] = 0;
  v2 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 4LL * (unsigned int)v0[10]);
  v1 = v8;
  v8[6] = v2;
  if ( !v2 )
  {
    v4 = 14;
    v5 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_14;
    }
    v6 = 28LL;
    goto LABEL_10;
  }
  *v1 = 0LL;
  v4 = sub_14002B480(v3, v1);
  if ( !v4 )
  {
    *((_DWORD *)v1 + 2) = 109;
    v1[2] = off_1400A5180;
    *((_DWORD *)v1 + 6) = 46;
    v1[4] = off_1400A54F0;
    *((_DWORD *)v1 + 39) = 0;
  }
LABEL_14:
  if ( v4 )
    sub_14002B180((LPVOID *)&v8);
  else
    qword_1400AA9B8 = (__int64)v1;
  return v4;
}
