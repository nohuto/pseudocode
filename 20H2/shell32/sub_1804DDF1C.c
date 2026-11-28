/*
 * XREFs of sub_1804DDF1C @ 0x1804DDF1C
 * Callers:
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DF410 @ 0x1804DF410 (sub_1804DF410.c)
 */

__int64 __fastcall sub_1804DDF1C(__int64 a1)
{
  unsigned int **v1; // rax
  unsigned int v2; // ebx
  unsigned int *v4; // rax
  unsigned int v5; // edi
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(unsigned int ***)(a1 + 16);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( (--v5 & 0x80000000) == 0 )
    {
      if ( (unsigned __int8)sub_1804DF410(*(_QWORD *)(a1 + 16), v5, v7) )
        ++v2;
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
