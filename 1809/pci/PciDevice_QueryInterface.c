/*
 * XREFs of PciDevice_QueryInterface @ 0x1C00459E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  GUID **v3; // rax
  GUID ***v4; // rbx
  __int64 v5; // r10
  int v7; // r13d
  __int64 v8; // rbp
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v15; // esi
  __int16 v16; // cx
  int v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp+8h]

  v3 = PciInterfaces[0];
  v4 = PciInterfaces;
  v5 = *(_QWORD *)(a2 + 32);
  v7 = *(_DWORD *)(a1 + 48);
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_WORD *)(a2 + 18);
  v10 = *(_WORD *)(a2 + 16);
  v11 = *(_QWORD **)(a2 + 8);
  v18 = v5;
  if ( !PciInterfaces[0] )
    return 3221225659LL;
  while ( a3 && *(_DWORD *)a3 == 1147757392 )
  {
    if ( (*((_BYTE *)v3 + 14) & 1) != 0 )
      goto LABEL_5;
LABEL_8:
    v3 = v4[1];
    ++v4;
    if ( !v3 )
      return 3221225659LL;
  }
  v16 = *((_WORD *)v3 + 7);
  if ( (v16 & 2) == 0 || (v16 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_8;
LABEL_5:
  v12 = *(_QWORD *)&(*v3)->Data1;
  v13 = *v11 - v12;
  if ( *v11 == v12 )
    v13 = v11[1] - *(_QWORD *)(*v3)->Data4;
  if ( v13 || v9 < *((_WORD *)v3 + 5) || v9 > *((_WORD *)v3 + 6) || v10 < *((_WORD *)v3 + 4) )
    goto LABEL_8;
  LOBYTE(v17) = v7 == 0;
  v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v3[3])(a3, v5, v9, v10, v8, v17);
  if ( v15 < 0 )
  {
    v5 = v18;
    goto LABEL_8;
  }
  (*(void (__fastcall **)(_QWORD))(v8 + 16))(*(_QWORD *)(v8 + 8));
  return (unsigned int)v15;
}
