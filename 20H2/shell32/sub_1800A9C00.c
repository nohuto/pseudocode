/*
 * XREFs of sub_1800A9C00 @ 0x1800A9C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802E9AD4 @ 0x1802E9AD4 (sub_1802E9AD4.c)
 */

__int64 __fastcall sub_1800A9C00(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  signed int v8; // esi
  __int64 v9; // rcx
  __int64 v11; // rdx

  v4 = 0;
  if ( a4 )
    v8 = *(_QWORD *)(a1 + 24) == 0LL ? 0x8000FFFF : 0;
  else
    v8 = -2147024809;
  if ( v8 < 0 )
    goto LABEL_18;
  if ( !a2 )
    goto LABEL_7;
  if ( *(_DWORD *)(a1 + 40) >= a3 )
  {
LABEL_18:
    *a4 = 0;
    return (unsigned int)v8;
  }
  v9 = *(unsigned int *)(a2 + 4LL * *(int *)(a1 + 40));
  if ( (_DWORD)v9 )
  {
    *a4 = v9 == 1;
    goto LABEL_9;
  }
LABEL_7:
  v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(a1 + 24))(*(_QWORD *)(a1 + 32), a4);
  if ( v8 < 0 )
  {
LABEL_17:
    *a4 = v4;
    return (unsigned int)v8;
  }
  if ( a2 )
  {
    v11 = *(int *)(a1 + 40);
    v9 = 3 * v11;
    if ( !*((_DWORD *)&off_1805B0140 + 6 * v11 + 2) )
    {
      v9 = (unsigned int)-*a4;
      *(_DWORD *)(a2 + 4 * v11) = 2 - (*a4 != 0);
    }
  }
LABEL_9:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802E9AD4(v9, &unk_180622A00, (&off_1805B0140)[3 * *(int *)(a1 + 40)], (unsigned int)*a4);
  if ( *(_DWORD *)(a1 + 12) )
  {
    LOBYTE(v4) = *a4 == 0;
    goto LABEL_17;
  }
  return (unsigned int)v8;
}
