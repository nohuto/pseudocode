/*
 * XREFs of PciFpbResourceUpdateInterface_GetUpdatedBusResource @ 0x1C005C060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFpbResourceUpdateInterface_GetUpdatedBusResource(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int (__fastcall *v5)(_QWORD, __int64, int *, _QWORD *, __int64 *, int *); // rax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-20h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF
  int v18; // [rsp+88h] [rbp+20h] BYREF

  v16[0] = *(_QWORD *)(a1 + 1016);
  v17 = *(_DWORD *)(a1 + 1024);
  v5 = *(int (__fastcall **)(_QWORD, __int64, int *, _QWORD *, __int64 *, int *))(a1 + 1200);
  v7 = *(unsigned int *)(a1 + 1008);
  v8 = 0;
  v18 = 0;
  if ( v5(*(_QWORD *)(a1 + 1152), v7, &v17, v16, &v15, &v18) >= 0 )
  {
    v9 = v15;
    v10 = v17;
    *(_QWORD *)(a1 + 1016) = v15;
    *(_DWORD *)(a1 + 1024) = v10;
    if ( *(_DWORD *)(a1 + 1008) )
    {
      do
      {
        v11 = *(_QWORD *)(a1 + 1000);
        v12 = v8;
        v13 = v8 + v18;
        ++v8;
        v13 *= 5LL;
        *(_OWORD *)(v9 + 4 * v13 + 20) = *(_OWORD *)(v11 + 20 * v12);
        *(_DWORD *)(v9 + 4 * v13 + 36) = *(_DWORD *)(v11 + 20 * v12 + 16);
      }
      while ( v8 < *(_DWORD *)(a1 + 1008) );
      v9 = v15;
    }
    *a2 = v9;
    *a3 = v9;
  }
  else
  {
    *a2 = 0LL;
    *a3 = 0LL;
  }
  return 0LL;
}
