/*
 * XREFs of sub_1804A0B80 @ 0x1804A0B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804A0B80(__int64 a1)
{
  unsigned int v2; // ebx
  int i; // edi
  int *v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( GetClientRect(*(HWND *)(a1 + 64), &v8) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *(int **)(a1 + 48);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      if ( sub_1800A7B40(v4, i) )
      {
        v6 = sub_1800A7B40(*(int **)(a1 + 48), i);
        sub_1804ADDFC(v6, 1029LL, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v2;
}
