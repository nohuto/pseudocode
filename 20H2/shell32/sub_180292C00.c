/*
 * XREFs of sub_180292C00 @ 0x180292C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 *     sub_180293B48 @ 0x180293B48 (sub_180293B48.c)
 */

__int64 __fastcall sub_180292C00(__int64 a1, int a2, LPVOID *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  _DWORD *v5; // r14
  int v9; // edi
  int *v10; // rax
  int v11; // ebp
  int *v12; // rax
  int v13; // r14d
  int v14; // r13d
  __int64 v15; // rax
  unsigned __int16 *v16; // rax
  int v17; // eax
  __int64 v20; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  v5 = a4;
  v9 = 1;
  if ( (*(_BYTE *)(a1 + 92) & 0x20) != 0 && (v10 = *(int **)(a1 + 160)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    if ( a2 == (_DWORD)v4 || *(_DWORD *)(a1 + 168) >= v11 )
      break;
    if ( (unsigned int)sub_180293B48(a1) )
    {
      v9 = sub_1802935BC(a1, *(unsigned int *)(a1 + 168), &a3[v4], 0LL);
      if ( v9 >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*(_DWORD *)(a1 + 168);
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
    goto LABEL_28;
  if ( a2 != (_DWORD)v4 )
  {
    v12 = *(int **)(a1 + 216);
    v13 = *(_DWORD *)(a1 + 168) - v11;
    if ( v12 )
      v14 = *v12;
    else
      v14 = 0;
    do
    {
      if ( a2 == (_DWORD)v4 || v13 >= v14 )
        break;
      v15 = sub_1800A0920(*(_QWORD *)(a1 + 216), v13);
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 48) + 32LL))(
             *(_QWORD *)(a1 + 48),
             v15,
             &v20);
      if ( v9 >= 0 )
      {
        v16 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
        v9 = sub_1800A91C4(v16, (__int64 *)&a3[v4]);
        if ( v9 >= 0 )
          v4 = (unsigned int)(v4 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      ++v13;
    }
    while ( v9 >= 0 );
    v17 = v13 + v11;
    v5 = a4;
    *(_DWORD *)(a1 + 168) = v17;
  }
  if ( v9 < 0 )
  {
LABEL_28:
    if ( (_DWORD)v4 )
    {
      do
      {
        CoTaskMemFree(*a3++);
        --v4;
      }
      while ( v4 );
    }
    LODWORD(v4) = 0;
  }
  else if ( a2 != (_DWORD)v4 )
  {
    v9 = 1;
  }
  if ( v5 )
    *v5 = v4;
  return (unsigned int)v9;
}
