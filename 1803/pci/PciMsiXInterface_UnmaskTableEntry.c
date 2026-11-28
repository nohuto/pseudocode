/*
 * XREFs of PciMsiXInterface_UnmaskTableEntry @ 0x1C001A9D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_UnmaskTableEntry(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // roff
  __int64 v6; // rdx
  signed __int32 *v7; // rdi
  signed __int32 *v8; // rdx
  signed __int32 *v9; // rsi
  __int64 i; // rcx
  signed __int32 *v11; // rsi
  signed __int32 *v12; // rdi
  __int64 j; // rcx
  signed __int32 v14[3]; // [rsp+0h] [rbp-28h] BYREF
  int v15; // [rsp+Ch] [rbp-1Ch]

  if ( *(_DWORD *)a1 != 1147757392 || *(_DWORD *)(a1 + 840) != 3 || a2 >= *(_DWORD *)(a1 + 980) )
    return 3221225485LL;
  v4 = a2;
  v5 = (_DWORD *)(*(_QWORD *)(a1 + 872) + 4LL * a2);
  *v5 &= ~0x80000000;
  v6 = *(_QWORD *)(a1 + 856);
  v7 = v14;
  v8 = (signed __int32 *)(16 * v4 + v6);
  v9 = v8;
  for ( i = 4LL; i; --i )
    *v7++ = *v9++;
  v15 &= ~1u;
  v11 = v14;
  v12 = v8;
  for ( j = 4LL; j; --j )
    *v12++ = *v11++;
  _InterlockedOr(v14, 0);
  return 0LL;
}
