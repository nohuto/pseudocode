/*
 * XREFs of sub_18029EE50 @ 0x18029EE50
 * Callers:
 *     sub_18029EF80 @ 0x18029EF80 (sub_18029EF80.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_18029EE50(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rax
  _BYTE *v3; // r8
  __int64 v5; // [rsp+40h] [rbp-48h]
  unsigned int v6; // [rsp+48h] [rbp-40h]

  v1 = 0;
  if ( (int)DevGetObjectProperties(2LL, a1, 0LL) >= 0 )
  {
    if ( v6 == 1 && *(_DWORD *)(v5 + 16) == 2 )
    {
      v2 = *(_QWORD *)v5 - 0x40B124443464F7A4LL;
      if ( *(_QWORD *)v5 == 0x40B124443464F7A4LL )
        v2 = *(_QWORD *)(v5 + 8) - 0x12D9B63C90E00A98LL;
      if ( !v2 && *(_DWORD *)(v5 + 32) == 17 )
      {
        if ( *(_DWORD *)(v5 + 36) )
        {
          v3 = *(_BYTE **)(v5 + 40);
          if ( v3 )
            v1 = *v3 == 0;
        }
      }
    }
    DevFreeObjectProperties(v6);
  }
  return v1;
}
