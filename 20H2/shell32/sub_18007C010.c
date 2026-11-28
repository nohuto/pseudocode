/*
 * XREFs of sub_18007C010 @ 0x18007C010
 * Callers:
 *     sub_18007BEDC @ 0x18007BEDC (sub_18007BEDC.c)
 * Callees:
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007C07C @ 0x18007C07C (sub_18007C07C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007C010(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rcx
  void *v11; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v11 = 0LL;
  v6 = sub_18007C07C(a2, a3);
  v7 = sub_180058BE0((char *)&v11, (const char *)L"\"%zu_%ls\"", a1 + 1, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C((int)retaddr, 323, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v7);
    v9 = v11;
  }
  else
  {
    v9 = 0LL;
    *a4 = v11;
    v8 = 0;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
