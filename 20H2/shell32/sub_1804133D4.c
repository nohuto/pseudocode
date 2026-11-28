/*
 * XREFs of sub_1804133D4 @ 0x1804133D4
 * Callers:
 *     sub_180413160 @ 0x180413160 (sub_180413160.c)
 * Callees:
 *     sub_1800B6B7C @ 0x1800B6B7C (sub_1800B6B7C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180413514 @ 0x180413514 (sub_180413514.c)
 */

__int64 __fastcall sub_1804133D4(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned __int16 v5; // cx
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = 0;
  v4 = 1;
  if ( *(_DWORD *)(a2 + 16) )
  {
    if ( *(_DWORD *)(a2 + 16) != 1 || *(_DWORD *)(a2 + 12) != 1 )
      return v2;
    v5 = *(_WORD *)(a2 + 32);
    if ( v5 != 13 && v5 != 32 )
    {
      if ( v5 > 0x24u && v5 <= 0x28u )
      {
        *(_BYTE *)(a2 + 8) = 1;
        return 1;
      }
      return v2;
    }
    if ( *(_DWORD *)(a2 + 20) )
      return v2;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 12) != 1 || *(_BYTE *)(a2 + 40) != 1 )
      return v2;
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      *(_DWORD *)(a1 + 272) = 1;
      return v2;
    }
    if ( *(_DWORD *)(a2 + 20) != 2 )
      return v2;
    v4 = *(_DWORD *)(a1 + 272);
    *(_DWORD *)(a1 + 272) = 0;
  }
  if ( v4 )
  {
    sub_1800B6B7C(a1, *(_QWORD *)a2 == *(_QWORD *)(a1 + 280));
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 272LL))(*(_QWORD *)(a1 + 280));
    v7 = **(_QWORD **)(a1 + 288);
    if ( v6 )
    {
      (*(void (**)(void))(v7 + 168))();
      v8 = *(_QWORD *)(a1 + 288);
    }
    else
    {
      if ( !(*(unsigned __int8 (**)(void))(v7 + 272))() )
        return v2;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 168LL))(*(_QWORD *)(a1 + 280));
      v8 = *(_QWORD *)(a1 + 280);
    }
    sub_180413514(v8);
  }
  return v2;
}
