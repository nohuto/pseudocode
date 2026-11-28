/*
 * XREFs of sub_18051B2B0 @ 0x18051B2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051B2B0(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  int v6; // ecx
  unsigned int v7; // ebx
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 i; // r15

  v6 = *(_DWORD *)(a1 + 36);
  v7 = 0;
  v10 = 0;
  LODWORD(v11) = *(_DWORD *)(a1 + 32);
  for ( i = *(_QWORD *)(a1 + 48) + v6 * (int)v11; v10 < a2; i += v11 )
  {
    if ( v6 >= *(_DWORD *)(a1 + 28) )
      break;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(a1 + 64))(a3, i, (unsigned int)v11);
    v11 = *(int *)(a1 + 32);
    ++v10;
    ++*(_DWORD *)(a1 + 36);
    a3 += v11;
    v6 = *(_DWORD *)(a1 + 36);
  }
  if ( a4 )
    *a4 = v10;
  LOBYTE(v7) = v10 < a2;
  return v7;
}
