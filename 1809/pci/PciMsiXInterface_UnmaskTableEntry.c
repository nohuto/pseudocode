/*
 * XREFs of PciMsiXInterface_UnmaskTableEntry @ 0x1C001CBB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_UnmaskTableEntry(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  _DWORD *v4; // roff
  __int64 v5; // rdx
  signed __int32 *v6; // rdi
  signed __int32 *v7; // rdx
  signed __int32 *v8; // rsi
  __int64 i; // rcx
  signed __int32 *v10; // rsi
  signed __int32 *v11; // rdi
  __int64 j; // rcx
  signed __int32 v14[3]; // [rsp+0h] [rbp-28h] BYREF
  int v15; // [rsp+Ch] [rbp-1Ch]

  if ( *(_DWORD *)a1 != 1147757392 || *(_DWORD *)(a1 + 840) != 3 || a2 >= *(_DWORD *)(a1 + 980) )
    return 3221225485LL;
  v3 = a2;
  v4 = (_DWORD *)(*(_QWORD *)(a1 + 872) + 4LL * a2);
  *v4 &= ~0x80000000;
  v5 = *(_QWORD *)(a1 + 856);
  v6 = v14;
  v7 = (signed __int32 *)(16 * v3 + v5);
  v8 = v7;
  for ( i = 4LL; i; --i )
    *v6++ = *v8++;
  v15 &= ~1u;
  v10 = v14;
  v11 = v7;
  for ( j = 4LL; j; --j )
    *v11++ = *v10++;
  _InterlockedOr(v14, 0);
  return 0LL;
}
