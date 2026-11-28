/*
 * XREFs of sub_1800817E0 @ 0x1800817E0
 * Callers:
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180081858 @ 0x180081858 (sub_180081858.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 *     sub_1805865C4 @ 0x1805865C4 (sub_1805865C4.c)
 */

__int64 __fastcall sub_1800817E0(__int64 a1)
{
  int v1; // eax
  int v3; // ebx
  int v5; // edx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 i; // rsi
  int v12; // eax
  unsigned int v13; // ebp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 >= 2 )
  {
    if ( v1 > 4 )
    {
      if ( v1 > 6 )
      {
        if ( v1 == 7 )
        {
          v3 = sub_18008173C((__int64 *)a1);
          if ( v3 >= 0 )
            return 0LL;
          v5 = 32;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
      v6 = 0LL;
      if ( *(_QWORD *)(a1 + 48) )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = sub_1805865C4(a1, v7 + *(_QWORD *)(a1 + 40));
          v9 = v8;
          if ( v8 < 0 )
            break;
          ++v6;
          v7 += 24LL;
          if ( v6 >= *(_QWORD *)(a1 + 48) )
          {
            v1 = *(_DWORD *)(a1 + 16);
            goto LABEL_13;
          }
        }
        sub_18006CA9C((int)retaddr, 44, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v8);
        return v9;
      }
LABEL_13:
      if ( v1 == 5 )
      {
        v3 = sub_180584880(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32), a1);
        if ( v3 >= 0 )
          return 0LL;
        v5 = 49;
      }
      else
      {
        v3 = sub_180584880(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 8), a1);
        if ( v3 >= 0 )
          return 0LL;
        v5 = 53;
      }
LABEL_22:
      sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v3);
      return (unsigned int)v3;
    }
    sub_180081858(&unk_1806DC180, 0LL, 0LL);
    if ( *(_DWORD *)(a1 + 16) != 2 )
    {
      v3 = sub_180584880(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32), a1);
      if ( v3 >= 0 )
        return 0LL;
      v5 = 27;
      goto LABEL_22;
    }
  }
LABEL_23:
  v10 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v12 = sub_180586354(a1, i + *(_QWORD *)(a1 + 40));
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( (unsigned __int64)++v10 >= *(_QWORD *)(a1 + 48) )
      return 0LL;
  }
  sub_18006CA9C((int)retaddr, 71, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v12);
  return v13;
}
