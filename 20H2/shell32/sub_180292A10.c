/*
 * XREFs of sub_180292A10 @ 0x180292A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 *     sub_180293B48 @ 0x180293B48 (sub_180293B48.c)
 */

__int64 __fastcall sub_180292A10(__int64 a1, int a2, LPVOID *a3, _DWORD *a4)
{
  __int64 v5; // rbx
  _DWORD *v6; // r13
  int v9; // edi
  int *v10; // rax
  int v11; // ebp
  int *v12; // rax
  int v13; // r14d
  int v14; // r13d
  __int64 v15; // rax
  const ITEMIDLIST *v16; // rax
  __int64 v19; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0LL;
  v6 = a4;
  v9 = 1;
  if ( (*(_BYTE *)(a1 + 84) & 0x20) != 0 && (v10 = *(int **)(a1 + 152)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    if ( a2 == (_DWORD)v5 || *(_DWORD *)(a1 + 160) >= v11 )
      break;
    if ( (unsigned int)sub_180293B48(a1 - 8) )
    {
      v9 = sub_1802935BC(a1 - 8, *(unsigned int *)(a1 + 160), 0LL, &a3[v5]);
      if ( v9 >= 0 )
        v5 = (unsigned int)(v5 + 1);
    }
    ++*(_DWORD *)(a1 + 160);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
    goto LABEL_28;
  if ( a2 != (_DWORD)v5 )
  {
    v12 = *(int **)(a1 + 208);
    v13 = *(_DWORD *)(a1 + 160) - v11;
    if ( v12 )
      v14 = *v12;
    else
      v14 = 0;
    do
    {
      if ( a2 == (_DWORD)v5 || v13 >= v14 )
        break;
      v15 = sub_1800A0920(*(_QWORD *)(a1 + 208), v13);
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 40) + 32LL))(
             *(_QWORD *)(a1 + 40),
             v15,
             &v19);
      if ( v9 >= 0 )
      {
        v16 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
        v9 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 120), v16, (LPITEMIDLIST *)&a3[v5]);
        if ( v9 >= 0 )
          v5 = (unsigned int)(v5 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      ++v13;
    }
    while ( v9 >= 0 );
    v6 = a4;
    *(_DWORD *)(a1 + 160) = v13 + v11;
  }
  if ( v9 < 0 )
  {
LABEL_28:
    if ( (_DWORD)v5 )
    {
      do
      {
        CoTaskMemFree(*a3++);
        --v5;
      }
      while ( v5 );
      v6 = a4;
    }
    LODWORD(v5) = 0;
  }
  else if ( a2 != (_DWORD)v5 )
  {
    v9 = 1;
  }
  if ( v6 )
    *v6 = v5;
  return (unsigned int)v9;
}
