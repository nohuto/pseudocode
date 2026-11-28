/*
 * XREFs of sub_140061138 @ 0x140061138
 * Callers:
 *     sub_1400376C4 @ 0x1400376C4 (sub_1400376C4.c)
 *     sub_14005E9B8 @ 0x14005E9B8 (sub_14005E9B8.c)
 *     sub_140061060 @ 0x140061060 (sub_140061060.c)
 *     sub_140072EC8 @ 0x140072EC8 (sub_140072EC8.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140050F7C @ 0x140050F7C (sub_140050F7C.c)
 *     sub_1400527E0 @ 0x1400527E0 (sub_1400527E0.c)
 */

void __fastcall sub_140061138(__int64 a1)
{
  _QWORD *v2; // rcx
  _BYTE v3[152]; // [rsp+20h] [rbp-98h] BYREF

  if ( *(_DWORD *)(a1 + 24) )
  {
    memset(v3, 0, 0x90uLL);
    sub_1400527E0((__int64)v3);
  }
  if ( qword_1400AA0B8 )
    v2 = (_QWORD *)sub_140050F7C(a1, 1);
  else
    v2 = 0LL;
  *(_QWORD *)a1 = v2;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = *v2;
    *v2 = a1;
    *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  }
}
