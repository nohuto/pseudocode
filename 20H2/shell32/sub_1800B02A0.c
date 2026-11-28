/*
 * XREFs of sub_1800B02A0 @ 0x1800B02A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180583E34 @ 0x180583E34 (sub_180583E34.c)
 */

__int64 __fastcall sub_1800B02A0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v5; // r10
  __int64 v6; // rcx
  _QWORD *i; // rax
  int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 1;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 > 0x1000 )
  {
    v9 = sub_180583E34(L"IconNameTable has too many entries");
    if ( v9 < 0 )
    {
      v10 = 36;
LABEL_9:
      sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v9);
    }
  }
  else
  {
    v6 = 0LL;
    if ( !v5 )
      return 0LL;
    for ( i = *(_QWORD **)(a1 + 32); *i; ++i )
    {
      if ( ++v6 >= v5 )
        return 0LL;
    }
    v9 = sub_180583E34(L"IconNameTable has null entry");
    if ( v9 < 0 )
    {
      v10 = 43;
      goto LABEL_9;
    }
  }
  return (unsigned int)v9;
}
