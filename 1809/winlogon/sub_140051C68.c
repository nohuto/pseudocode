/*
 * XREFs of sub_140051C68 @ 0x140051C68
 * Callers:
 *     sub_140033C08 @ 0x140033C08 (sub_140033C08.c)
 * Callees:
 *     sub_140006BD0 @ 0x140006BD0 (sub_140006BD0.c)
 *     sub_140009D00 @ 0x140009D00 (sub_140009D00.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 *     sub_1400502B8 @ 0x1400502B8 (sub_1400502B8.c)
 *     sub_140050A4C @ 0x140050A4C (sub_140050A4C.c)
 *     sub_140052A3C @ 0x140052A3C (sub_140052A3C.c)
 */

char __fastcall sub_140051C68(HANDLE *lpMem)
{
  bool v2; // zf
  int v3; // eax
  HANDLE ProcessHeap; // rax
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  sub_140006BD0(lpMem + 1, &v6);
  v2 = *(_DWORD *)lpMem == 1;
  v3 = *(_DWORD *)lpMem - 1;
  *(_DWORD *)lpMem = v3;
  if ( v2 )
  {
    sub_140050A4C((__int64)(lpMem + 2));
    sub_140052A3C(&v6, 0LL);
    LOBYTE(v3) = sub_14002BC38();
    if ( !(_BYTE)v3 )
    {
      sub_1400502B8(lpMem);
      ProcessHeap = GetProcessHeap();
      LOBYTE(v3) = HeapFree(ProcessHeap, 0, lpMem);
    }
  }
  if ( v6 )
    LOBYTE(v3) = sub_140009D00(v6);
  return v3;
}
