/*
 * XREFs of IsShortName_U @ 0x180014F84
 * Callers:
 *     FindLFNorSFN_U @ 0x180014E2C (FindLFNorSFN_U.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800150D0 (IsDBCSLeadByte.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsShortName_U(_WORD *a1, int a2)
{
  int v3; // r15d
  int v4; // esi
  __int64 v5; // rdi
  int i; // ebx
  BYTE v7; // r14
  int v8; // eax
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  char *v11; // [rsp+28h] [rbp-D8h]
  _WORD v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v13; // [rsp+38h] [rbp-C8h]
  char v14; // [rsp+40h] [rbp-C0h] BYREF

  if ( a2 > 12 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  if ( *a1 == 46 )
    return a2 == 1 || a2 == 2 && a1[1] == 46;
  v13 = a1;
  v10 = 17039360;
  v12[1] = 2 * a2;
  v12[0] = 2 * a2;
  v11 = &v14;
  if ( (int)((__int64 (__fastcall *)(int *, _WORD *, _QWORD))pfnUnicodeStringToEightBitString)(&v10, v12, 0LL) >= 0 )
  {
    v3 = 0;
    v4 = 0;
    if ( (_WORD)v10 )
    {
      v5 = 0LL;
      for ( i = a2 - 1; ; --i )
      {
        v7 = v11[v5];
        if ( IsDBCSLeadByte(v7) )
        {
          if ( !v3 && v5 >= 7 || v4 == (unsigned __int16)v10 - 1 )
            return 0LL;
          ++v4;
          --i;
          ++v5;
        }
        else
        {
          if ( v7 > 0x7Fu )
            return 0LL;
          v8 = IllegalMask[(unsigned __int64)v7 >> 5];
          if ( _bittest(&v8, v7 & 0x1F) )
            return 0LL;
          if ( v7 == 46 )
          {
            if ( v3 || i > 3 )
              return 0LL;
            v3 = 1;
          }
          if ( v5 >= 8 && !v3 )
            return 0LL;
        }
        ++v4;
        ++v5;
        if ( v4 >= (unsigned __int16)v10 )
          return 1LL;
      }
    }
    return 1LL;
  }
  return 0LL;
}
