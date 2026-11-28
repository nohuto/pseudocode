/*
 * XREFs of FindNodeOrParent @ 0x1C005E94C
 * Callers:
 *     FsLibLookupElementGenericTableAvl @ 0x1C005E9E4 (FsLibLookupElementGenericTableAvl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindNodeOrParent(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64, __int64, __int64),
        __int64 a3,
        _QWORD *a4)
{
  __int64 v9; // rbx
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rax

  if ( !*(_DWORD *)(a1 + 32) )
    return 0LL;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = 1;
  while ( 1 )
  {
    v11 = (*a2)(a1, a3, v9);
    if ( v11 )
      break;
    v12 = *(_QWORD *)(v9 + 8);
    if ( !v12 )
    {
      v10 = 2;
      goto LABEL_11;
    }
LABEL_9:
    v9 = v12;
  }
  if ( v11 != 1 )
    goto LABEL_11;
  v12 = *(_QWORD *)(v9 + 16);
  if ( v12 )
    goto LABEL_9;
  v10 = 3;
LABEL_11:
  *a4 = v9;
  return v10;
}
