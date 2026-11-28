/*
 * XREFs of sub_180569434 @ 0x180569434
 * Callers:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 *     sub_1804DAAB0 @ 0x1804DAAB0 (sub_1804DAAB0.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 *     sub_1805668C8 @ 0x1805668C8 (sub_1805668C8.c)
 *     sub_1805669B4 @ 0x1805669B4 (sub_1805669B4.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 *     sub_180566CD0 @ 0x180566CD0 (sub_180566CD0.c)
 *     sub_1805672B0 @ 0x1805672B0 (sub_1805672B0.c)
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 *     sub_180567F64 @ 0x180567F64 (sub_180567F64.c)
 *     sub_18056A19C @ 0x18056A19C (sub_18056A19C.c)
 *     sub_18056AC10 @ 0x18056AC10 (sub_18056AC10.c)
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 */

__int64 __fastcall sub_180569434(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    v3 = *((_QWORD *)lpMem + 2);
    if ( v3 )
      sub_180569408(v3);
    v4 = *((_QWORD *)lpMem + 3);
    if ( v4 )
      sub_180569408(v4);
    sub_1800687A0(lpMem);
  }
  return v2;
}
