/*
 * XREFs of PciDevice_QueryInterface @ 0x1C0048AB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  GUID ***v4; // rbx
  int v5; // r13d
  __int64 v6; // rbp
  unsigned __int16 v8; // r15
  unsigned __int16 v9; // r12
  _QWORD *v10; // r14
  GUID **v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v15; // esi
  __int16 v16; // cx
  int v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+80h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 32);
  v4 = PciInterfaces;
  v5 = *(_DWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a2 + 24);
  v8 = *(_WORD *)(a2 + 18);
  v9 = *(_WORD *)(a2 + 16);
  v10 = *(_QWORD **)(a2 + 8);
  v11 = PciInterfaces[0];
  v18 = v3;
  if ( !PciInterfaces[0] )
    return 3221225659LL;
  while ( a3 && *(_DWORD *)a3 == 1147757392 )
  {
    if ( (*((_BYTE *)v11 + 14) & 1) != 0 )
      goto LABEL_5;
LABEL_8:
    v11 = v4[1];
    ++v4;
    if ( !v11 )
      return 3221225659LL;
  }
  v16 = *((_WORD *)v11 + 7);
  if ( (v16 & 2) == 0 || (v16 & 4) != 0 && *(_QWORD *)(a3 + 144) )
    goto LABEL_8;
LABEL_5:
  v12 = *(_QWORD *)&(*v11)->Data1;
  v13 = *v10 - v12;
  if ( *v10 == v12 )
    v13 = v10[1] - *(_QWORD *)(*v11)->Data4;
  if ( v13 || v8 < *((_WORD *)v11 + 5) || v8 > *((_WORD *)v11 + 6) || v9 < *((_WORD *)v11 + 4) )
    goto LABEL_8;
  LOBYTE(v17) = v5 == 0;
  v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v11[3])(a3, v3, v8, v9, v6, v17);
  if ( v15 < 0 )
  {
    v3 = v18;
    goto LABEL_8;
  }
  (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v6 + 8));
  return (unsigned int)v15;
}
