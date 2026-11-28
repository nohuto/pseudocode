/*
 * XREFs of sub_180081BCC @ 0x180081BCC
 * Callers:
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 * Callees:
 *     sub_1800239BC @ 0x1800239BC (sub_1800239BC.c)
 *     sub_180024FE4 @ 0x180024FE4 (sub_180024FE4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180081BCC(__int64 a1)
{
  char v3; // dl
  unsigned __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( sub_18007F580(a1) )
  {
    v3 = 0;
    v4 = 0LL;
    do
    {
      if ( v4 >= *(_QWORD *)(a1 + 48) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v4) == -1 )
      {
        v9 = 0LL;
        v10 = 0LL;
        do
        {
          if ( v9 >= *(_QWORD *)(a1 + 80) )
            break;
          ++v9;
          v11 = *(unsigned int *)(v10 + *(_QWORD *)(a1 + 64) + 8);
          v10 += 32LL;
          v3 = v11 == v4;
        }
        while ( v11 != v4 );
      }
      else
      {
        v5 = sub_18007F59C((_QWORD *)a1, v4, &v12);
        v6 = v5;
        if ( v5 < 0 )
        {
          sub_18006CA9C((int)retaddr, 1180, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v5);
          return v6;
        }
        v3 = sub_1800239BC(v12, *(__int64 **)(a1 + 64), *(_QWORD *)(a1 + 80), v4);
      }
      ++v4;
    }
    while ( !v3 );
    if ( v3 )
    {
      v7 = sub_180024FE4(a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        sub_18006CA9C((int)retaddr, 1196, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v7);
        return v8;
      }
    }
  }
  return 0LL;
}
