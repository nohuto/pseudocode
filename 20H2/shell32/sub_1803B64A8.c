/*
 * XREFs of sub_1803B64A8 @ 0x1803B64A8
 * Callers:
 *     sub_1803B6B10 @ 0x1803B6B10 (sub_1803B6B10.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1803B64A8(_QWORD *a1)
{
  __int64 v2; // rcx
  int result; // eax
  HMODULE v4; // rcx

  *a1 = off_1805C0398;
  a1[1] = off_1805C0348;
  a1[2] = off_1805C0370;
  a1[3] = off_1805C02F0;
  a1[4] = off_1805C0328;
  v2 = a1[6];
  a1[6] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  result = sub_180071A98(a1 + 7);
  v4 = (HMODULE)a1[43];
  if ( v4 )
    return FreeLibrary(v4);
  return result;
}
