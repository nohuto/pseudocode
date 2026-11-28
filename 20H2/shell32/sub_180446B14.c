/*
 * XREFs of sub_180446B14 @ 0x180446B14
 * Callers:
 *     ?ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z_0 @ 0x18044B420 (-ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z_0.c)
 * Callees:
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_180445B50 @ 0x180445B50 (sub_180445B50.c)
 *     sub_180445DC8 @ 0x180445DC8 (sub_180445DC8.c)
 *     sub_180448998 @ 0x180448998 (sub_180448998.c)
 *     sub_18044A220 @ 0x18044A220 (sub_18044A220.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_180446B14(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  char v5; // bp
  int v6; // esi
  unsigned int v7; // eax
  int v8; // eax
  int v9; // edx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // r8d
  char v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)a2 == 2 )
  {
    if ( *(_DWORD *)(a2 + 8) == 1 )
    {
      v10 = *(_QWORD *)(a2 + 72);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 136) )
        return 1;
      v10 = 0LL;
    }
    v11 = sub_180445B50(a1 + 16, v10);
    if ( !*(_BYTE *)(a1 + 136) )
    {
      v7 = sub_180445DC8(a1, v11);
      *(_DWORD *)(a1 + 96) = v12;
      *(_BYTE *)(a1 + 136) = v12 < 0;
      return v7;
    }
    return 1;
  }
  if ( *(_DWORD *)a2 != 3 )
  {
    if ( *(_DWORD *)a2 != 4 )
    {
      if ( *(_DWORD *)a2 == 6 )
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 8);
      return v3;
    }
    if ( !*(_BYTE *)(a1 + 136) )
    {
      if ( (unsigned int)sub_18044A220(a1, *(unsigned int *)(a1 + 96), &v15, &v14) )
        return v3;
      v5 = v14;
      v6 = v15;
      if ( v14 && v15 >= 0 )
        sub_180524954(v4);
      v7 = sub_180445DC8(a1, v6);
      *(_DWORD *)(a1 + 96) = v6;
      *(_BYTE *)(a1 + 136) = v5;
      return v7;
    }
    return 1;
  }
  if ( !*(_BYTE *)(a1 + 92) )
  {
    *(_BYTE *)(a1 + 92) = 1;
    v8 = sub_180448998(a1, *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24));
    if ( !sub_180445560(v8) )
    {
      v3 = 1;
      *(_DWORD *)(a1 + 96) = v9;
      *(_BYTE *)(a1 + 136) = 1;
    }
  }
  return v3;
}
