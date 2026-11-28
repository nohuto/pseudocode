/*
 * XREFs of sub_18007F59C @ 0x18007F59C
 * Callers:
 *     sub_180012F00 @ 0x180012F00 (sub_180012F00.c)
 *     sub_180013370 @ 0x180013370 (sub_180013370.c)
 *     sub_180016870 @ 0x180016870 (sub_180016870.c)
 *     sub_180016A58 @ 0x180016A58 (sub_180016A58.c)
 *     sub_180016AC4 @ 0x180016AC4 (sub_180016AC4.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007EB2C @ 0x18007EB2C (sub_18007EB2C.c)
 *     sub_18007F158 @ 0x18007F158 (sub_18007F158.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 *     sub_18007F600 @ 0x18007F600 (sub_18007F600.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180081BCC @ 0x180081BCC (sub_180081BCC.c)
 *     sub_18008377C @ 0x18008377C (sub_18008377C.c)
 *     sub_18058461C @ 0x18058461C (sub_18058461C.c)
 *     sub_180584754 @ 0x180584754 (sub_180584754.c)
 *     sub_180584B5C @ 0x180584B5C (sub_180584B5C.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 *     sub_1805865C4 @ 0x1805865C4 (sub_1805865C4.c)
 *     sub_1805867F4 @ 0x1805867F4 (sub_1805867F4.c)
 *     sub_1805868D0 @ 0x1805868D0 (sub_1805868D0.c)
 *     sub_180586988 @ 0x180586988 (sub_180586988.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18007F59C(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r9
  __int64 v6; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  while ( 1 )
  {
    v4 = (_QWORD *)a1[12];
    if ( !v4 || v4 == a1 )
      break;
    v6 = a1[9];
    if ( *(_DWORD *)(v6 + 4 * a2) == -1 )
      return sub_1800419DC(a1 + 5, a2, a3);
    a1 = (_QWORD *)a1[12];
    a2 = *(int *)(v6 + 4 * a2);
  }
  if ( a2 >= a1[6] )
  {
    v3 = -2147024809;
    sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_18006CA9C((int)retaddr, 23, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
  }
  else
  {
    *a3 = *(_QWORD *)(a1[5] + 8 * a2);
  }
  return v3;
}
