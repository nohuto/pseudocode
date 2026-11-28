/*
 * XREFs of PciMsiXInterface_UnmaskTableEntry @ 0x1C001D630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_UnmaskTableEntry(__int64 a1, unsigned int a2)
{
  bool v3; // zf
  __int64 v4; // rcx
  _DWORD *v5; // roff
  __int64 v6; // rdx
  __int64 *v7; // rdi
  _DWORD *v8; // rdx
  _DWORD *v9; // rsi
  __int64 i; // rcx
  __int64 *v11; // rsi
  _DWORD *v12; // rdi
  __int64 j; // rcx
  __int64 v15; // [rsp+0h] [rbp-28h] BYREF
  __int64 v16; // [rsp+8h] [rbp-20h]

  v3 = *(_DWORD *)a1 == 1147757392;
  v15 = 0LL;
  v16 = 0LL;
  if ( !v3 || *(_DWORD *)(a1 + 888) != 3 || a2 >= *(_DWORD *)(a1 + 1028) )
    return 3221225485LL;
  v4 = a2;
  v5 = (_DWORD *)(*(_QWORD *)(a1 + 920) + 4LL * a2);
  *v5 &= ~0x80000000;
  v6 = *(_QWORD *)(a1 + 904);
  v7 = &v15;
  v8 = (_DWORD *)(16 * v4 + v6);
  v9 = v8;
  for ( i = 4LL; i; --i )
  {
    *(_DWORD *)v7 = *v9++;
    v7 = (__int64 *)((char *)v7 + 4);
  }
  HIDWORD(v16) &= ~1u;
  v11 = &v15;
  v12 = v8;
  for ( j = 4LL; j; --j )
  {
    *v12 = *(_DWORD *)v11;
    v11 = (__int64 *)((char *)v11 + 4);
    ++v12;
  }
  _InterlockedOr((volatile signed __int32 *)&v15, 0);
  return 0LL;
}
