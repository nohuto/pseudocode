/*
 * XREFs of sub_18029DC70 @ 0x18029DC70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020BFA0 @ 0x18020BFA0 (sub_18020BFA0.c)
 */

__int64 __fastcall sub_18029DC70(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  __int64 v11; // rcx

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  if ( !v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
    return (unsigned int)-2147467259;
  v8 = sub_18020BFA0(a2, a3);
  switch ( v8 )
  {
    case 2:
      v9 = 1024;
      break;
    case 3:
      v9 = 512;
      break;
    case 4:
      v9 = 2048;
      break;
    default:
      return v4;
  }
  v10 = *(_DWORD *)(a1 + 12);
  if ( (v10 & v9) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 12) = v9 | v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 96LL))(v11);
  }
  return v4;
}
