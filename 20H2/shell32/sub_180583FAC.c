/*
 * XREFs of sub_180583FAC @ 0x180583FAC
 * Callers:
 *     sub_180016A58 @ 0x180016A58 (sub_180016A58.c)
 * Callees:
 *     sub_1800169D8 @ 0x1800169D8 (sub_1800169D8.c)
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 *     sub_180583F10 @ 0x180583F10 (sub_180583F10.c)
 *     sub_180584154 @ 0x180584154 (sub_180584154.c)
 */

__int64 __fastcall sub_180583FAC(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    while ( 1 )
    {
      v5 = sub_1800419DC((_QWORD *)(a1 + 80), v2, &v14);
      v6 = v5;
      if ( v5 < 0 )
      {
        sub_18006CA9C((int)retaddr, 846, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v5);
        return v6;
      }
      if ( sub_1800169D8(
             *(const WCHAR **)(v14 + 32),
             *(_DWORD *)(v14 + 40),
             *(const WCHAR **)(a2 + 16),
             *(_DWORD *)(a2 + 24)) )
      {
        break;
      }
      if ( ++v2 >= *(_QWORD *)(a1 + 88) )
        return 0LL;
    }
    if ( (unsigned __int8)sub_180081638(v7) )
    {
      sub_18008165C(v9, (void (*)(void))sub_180583EA0);
      sub_180584154(v10, a2);
    }
    v11 = sub_180583F10((__int64 *)(a1 + 80), v2);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C((int)retaddr, 851, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v11);
      return v12;
    }
  }
  return 0LL;
}
