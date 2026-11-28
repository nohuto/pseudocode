/*
 * XREFs of sub_140050BC0 @ 0x140050BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140050AF0 @ 0x140050AF0 (sub_140050AF0.c)
 *     sub_14005126C @ 0x14005126C (sub_14005126C.c)
 *     sub_1400524E8 @ 0x1400524E8 (sub_1400524E8.c)
 */

int __fastcall sub_140050BC0(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rax

  sub_140050AF0(a1, a2, a3);
  LODWORD(v4) = GetCurrentThreadId();
  if ( dword_1400AB25C != (_DWORD)v4 )
  {
    if ( _InterlockedIncrement(&dword_1400AB260) < 4 )
    {
      dword_1400AB25C = v4;
      v4 = sub_14005126C();
      if ( v4 )
        LODWORD(v4) = sub_1400524E8(v4, a1);
      dword_1400AB25C = 0;
    }
    _InterlockedDecrement(&dword_1400AB260);
  }
  return v4;
}
